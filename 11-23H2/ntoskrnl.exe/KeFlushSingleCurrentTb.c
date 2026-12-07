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
  __int64 v8; // r8
  __int64 v9; // r9
  unsigned __int8 CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r9
  __int64 v13; // rdx
  unsigned __int8 v14; // al
  struct _KPRCB *CurrentPrcb; // r9
  _DWORD *v16; // r8
  int v17; // eax
  bool v18; // zf
  char v19[8]; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int64 v20; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int64 v22; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v23; // [rsp+60h] [rbp-A0h]
  _BYTE v24[272]; // [rsp+70h] [rbp-90h] BYREF

  v21 = 0LL;
  memset(v24, 0, 0x108uLL);
  v19[0] = 0;
  IsSecureProcessFlush = KiIsSecureProcessFlush(a1, a2);
  v5 = IsSecureProcessFlush;
  v6 = (HvlEnlightenments & 0x800000) != 0 && (HvlEnlightenments & 2) != 0;
  if ( IsSecureProcessFlush || v6 )
  {
    KiPrepareFlushParameters(a2, (unsigned __int64 *)&v21, v19);
    KiPrepareFlushCurrentAffinity((__int64)v24);
    LOBYTE(v8) = v19[0];
    v7 = a1 & 0xFFFFFFFFFFFFF000uLL;
    LOBYTE(v9) = v5;
    v22 = a1 & 0xFFFFFFFFFFFFF000uLL;
    if ( HvlFlushRangeListTb(v21, (__int64)v24, v8, v9, v6, 1u, (__int64 *)&v22) )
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
      *(_QWORD *)&v23 = 1LL;
      *((_QWORD *)&v23 + 1) = a1;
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
    v20 = a1 & 0xFFFFFFFFFFFFF000uLL;
    VmFlushTb(1u, &v20, a2);
  }
  if ( ExTbFlushActive )
  {
    v20 = v7;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
    {
      SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
      if ( CurrentIrql == 15 )
      {
        LODWORD(v13) = 0x8000;
      }
      else
      {
        v13 = (-1LL << (CurrentIrql + 1)) & 0xFFFC;
      }
      SchedulerAssist[5] |= v13;
    }
    ExFlushTb(1u, (__int64)&v20, a2);
    if ( (_DWORD)KiIrqlFlags )
    {
      v14 = KeGetCurrentIrql();
      if ( ((unsigned __int8)KiIrqlFlags & 1) != 0 && v14 <= 0xFu && CurrentIrql <= 0xFu && v14 >= 2u )
      {
        CurrentPrcb = KeGetCurrentPrcb();
        v16 = CurrentPrcb->SchedulerAssist;
        v17 = ~(unsigned __int16)(-1LL << (CurrentIrql + 1));
        v18 = (v17 & v16[5]) == 0;
        v16[5] &= v17;
        if ( v18 )
        {
          KiRemoveSystemWorkPriorityKick(CurrentPrcb);
        }
      }
    }
    __writecr8(CurrentIrql);
  }
}
