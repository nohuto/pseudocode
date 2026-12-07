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

unsigned __int64 __fastcall MiGetPageForHeader(_QWORD *a1, int a2, __int64 a3, __int64 a4)
{
  struct _KTHREAD *CurrentThread; // r14
  __int64 SystemPage; // rdi
  char EffectivePagePriorityThread; // bl
  unsigned __int8 v9; // al
  unsigned __int64 v10; // rsi
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v15; // edx
  bool v16; // zf
  _OWORD v17[2]; // [rsp+20h] [rbp-28h] BYREF

  v17[0] = 0LL;
  if ( !MiObtainFaultCharges(a1, 1uLL, 1, a4) )
  {
    return -1LL;
  }
  CurrentThread = KeGetCurrentThread();
  MiInitializePageColorBase(
    (__int64)&CurrentThread->ApcState.Process[1].ActiveProcessors.StaticBitmap[26],
    a2,
    (__int64)v17);
  SystemPage = MiGetSystemPage(a1, (__int64)v17);
  if ( !SystemPage )
  {
    MiReturnFaultCharges((__int64)a1, 1uLL, (struct _KPRCB *)1);
    return -1LL;
  }
  EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
  v9 = MiLockPageInline(SystemPage);
  *(_BYTE *)(SystemPage + 35) ^= (*(_BYTE *)(SystemPage + 35) ^ EffectivePagePriorityThread) & 7;
  *(_QWORD *)(SystemPage + 8) = 0LL;
  *(_QWORD *)(SystemPage + 16) = ZeroPte;
  *(_QWORD *)(SystemPage + 24) |= 0x4000000000000000uLL;
  v10 = v9;
  *(_WORD *)(SystemPage + 32) = 1;
  _InterlockedAnd64((volatile signed __int64 *)(SystemPage + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v10 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v15 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v10 + 1));
      v16 = (v15 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v15;
      if ( v16 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v10);
  return 0xAAAAAAAAAAAAAAABuLL * ((SystemPage + 0x220000000000LL) >> 4);
}
