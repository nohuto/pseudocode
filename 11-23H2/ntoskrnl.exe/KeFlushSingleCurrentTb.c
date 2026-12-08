/*
 * XREFs of KeFlushSingleCurrentTb
 * Callers:
 *     MiDbgReleaseAddress
 *     MiDbgTranslatePhysicalAddress
 *     MiDbgUnTranslatePhysicalAddress
 *     MiDbgWriteCheck
 *     MiStackTheftIsr
 *     MmInvalidateDumpAddresses
 *     MmReadProcessPageTables
 * Callees:
 *     __security_check_cookie
 *     ExFlushTb
 *     HvlFlushRangeListTb
 *     KiIsSecureProcessFlush
 *     KiPrepareFlushCurrentAffinity
 *     KiPrepareFlushParameters
 *     KiRemoveSystemWorkPriorityKick
 *     KiSetUserTbFlushPending
 *     memset
 *     VmFlushTb
 */

void __fastcall KeFlushSingleCurrentTb(unsigned __int64 a1, int a2)
{
  bool IsSecureProcessFlush; // al
  bool v5; // r12
  char v6; // di
  unsigned __int64 v7; // rbx
  __int64 v8; // r9
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v12; // rdx
  unsigned __int8 v13; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v15; // r8
  int v16; // eax
  bool v17; // zf
  char v18[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v19; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v21; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v22; // [rsp+60h] [rbp-A0h]
  _BYTE v23[272]; // [rsp+70h] [rbp-90h] BYREF

  v20 = 0LL;
  memset(v23, 0, 0x108uLL);
  v18[0] = 0;
  IsSecureProcessFlush = KiIsSecureProcessFlush(a1, a2);
  v5 = IsSecureProcessFlush;
  v6 = (HvlEnlightenments & 0x800000) != 0 && (HvlEnlightenments & 2) != 0;
  if ( IsSecureProcessFlush || v6 )
  {
    KiPrepareFlushParameters(a2, (unsigned __int64 *)&v20, v18);
    KiPrepareFlushCurrentAffinity((__int64)v23);
    v7 = a1 & 0xFFFFFFFFFFFFF000uLL;
    LOBYTE(v8) = v5;
    v21 = a1 & 0xFFFFFFFFFFFFF000uLL;
    if ( HvlFlushRangeListTb(v20, (__int64)v23, v18[0], v8, v6, 1u, (__int64 *)&v21) )
    {
      goto LABEL_8;
    }
  }
  else
  {
    v7 = a1 & 0xFFFFFFFFFFFFF000uLL;
  }
  if ( ((1 << a2) & 0xA) != 0 && KiFlushPcid && !KeGetCurrentThread()->ApcState.Process->AddressPolicy )
  {
    if ( (KiFlushPcid & 2) != 0 )
    {
      *(_QWORD *)&v22 = 1LL;
      *((_QWORD *)&v22 + 1) = a1;
      _EAX = 0;
      __asm { invpcid eax, [rsp+1B0h+var_150] }
    }
    else
    {
      KiSetUserTbFlushPending();
    }
  }
  __invlpg((void *)a1);
LABEL_8:
  if ( VmTbFlushEnabled )
  {
    v7 = a1 & 0xFFFFFFFFFFFFF000uLL;
    v19 = a1 & 0xFFFFFFFFFFFFF000uLL;
    VmFlushTb(1u, &v19, a2);
  }
  if ( ExTbFlushActive )
  {
    v19 = v7;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 15 )
      {
        LODWORD(v12) = 0x8000;
      }
      else
      {
        v12 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v12;
    }
    ExFlushTb(1u, (__int64)&v19, a2);
    if ( (_DWORD)KiIrqlFlags )
    {
      v13 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v13 <= 0xFu && CurrentIrql <= 0xFu && v13 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v15 = CurrentPrcb->SchedulerAssist;
        v16 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v17 = (v16 & v15[5]) == 0;
        v15[5] &= v16;
        if ( v17 )
        {
          KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
}
