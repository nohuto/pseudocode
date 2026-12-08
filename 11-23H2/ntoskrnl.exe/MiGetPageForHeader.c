/*
 * XREFs of MiGetPageForHeader
 * Callers:
 *     MiCreateMdl
 *     MiInitializeImageProtos
 *     MiPfPutPagesInTransition
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     MiGetEffectivePagePriorityThread
 *     MiGetSystemPage
 *     MiInitializePageColorBase
 *     MiLockPageInline
 *     MiObtainFaultCharges
 *     MiReturnFaultCharges
 */

unsigned __int64 __fastcall MiGetPageForHeader(_QWORD *a1, int a2)
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 SystemPage; // rdi
  char EffectivePagePriorityThread; // bl
  unsigned __int8 v7; // al
  unsigned __int64 v8; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v13; // edx
  bool v14; // zf
  _OWORD v15[2]; // [rsp+20h] [rbp-28h] BYREF

  v15[0] = 0LL;
  if ( !MiObtainFaultCharges(a1, 1uLL, 1) )
  {
    return -1LL;
  }
  CurrentThread = KeGetCurrentThread();
  MiInitializePageColorBase(
    (__int64)&CurrentThread->ApcState.Process[1].ActiveProcessors.StaticBitmap[26],
    a2,
    (__int64)v15);
  SystemPage = MiGetSystemPage(a1, (__int64)v15);
  if ( !SystemPage )
  {
    MiReturnFaultCharges((__int64)a1, 1uLL, 1);
    return -1LL;
  }
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
  v7 = MiLockPageInline(SystemPage);
  *(_BYTE *)(SystemPage + 35) ^= (*(_BYTE *)(SystemPage + 35) ^ EffectivePagePriorityThread) & 7;
  *(_QWORD *)(SystemPage + 8) = 0LL;
  *(_QWORD *)(SystemPage + 16) = ZeroPte;
  *(_QWORD *)(SystemPage + 24) |= 0x4000000000000000uLL;
  v8 = v7;
  *(_WORD *)(SystemPage + 32) = 1;
  _InterlockedAnd64((volatile signed __int64 *)(SystemPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v8 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v13 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v8 + 1));
      v14 = (v13 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v13;
      if ( v14 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v8);
  return 0xAAAAAAAAAAAAAAABuLL * ((SystemPage + 0x220000000000LL) >> 4);
}
