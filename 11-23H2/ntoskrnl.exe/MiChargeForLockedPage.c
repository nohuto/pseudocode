/*
 * XREFs of MiChargeForLockedPage
 * Callers:
 *     MiAddLockedPageCharge
 *     MiFinishHardFault
 *     MiFinishMdlForMappedFileFault
 *     MiLockProtoPoolPage
 *     MiMakeFaultPfnActive
 *     MiWalkEntireImage
 * Callees:
 *     MiChargeCommit
 *     MiChargePartitionResidentAvailable
 *     MiIsPfnCommitNotCharged
 *     MiReturnCommit
 */

__int64 __fastcall MiChargeForLockedPage(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r10
  int v5; // edx
  __int64 v6; // rbx
  unsigned int v7; // r11d
  char v8; // si
  void *v9; // rdi
  struct _KPRCB *CurrentPrcb; // rdx
  signed __int32 CachedResidentAvailable; // eax
  signed __int32 v12; // ett
  unsigned int v13; // ebx
  __int64 v15; // r8
  __int64 v16; // r9

  v4 = *(_QWORD *)(a1 + 40);
  v5 = a2 & 1;
  v6 = (unsigned int)-(v5 != 0);
  v7 = 4 * (v5 ^ 1) + 4;
  if ( v4 < 0 && (*(_DWORD *)(a1 + 16) & 0x400LL) != 0 || (unsigned int)MiIsPfnCommitNotCharged(a1) )
  {
    v8 = 1;
    v9 = *(void **)(qword_140C67488 + 8 * (((unsigned __int64)v4 >> 43) & 0x3FF));
    if ( !(unsigned int)MiChargeCommit((__int64)v9, 1uLL, v7, a4) )
    {
      return 0LL;
    }
  }
  else
  {
    v8 = 0;
    v9 = *(void **)(qword_140C67488 + 8 * (((unsigned __int64)v4 >> 43) & 0x3FF));
  }
  if ( v9 == &MiSystemPartition )
  {
    CurrentPrcb = KeGetCurrentPrcb();
    CachedResidentAvailable = CurrentPrcb->CachedResidentAvailable;
    if ( CachedResidentAvailable )
    {
      while ( CachedResidentAvailable != -1 )
      {
        v12 = CachedResidentAvailable;
        CachedResidentAvailable = _InterlockedCompareExchange(
                                    (volatile signed __int32 *)&CurrentPrcb->CachedResidentAvailable,
                                    CachedResidentAvailable - 1,
                                    CachedResidentAvailable);
        if ( v12 == CachedResidentAvailable )
        {
          return 1;
        }
        if ( !CachedResidentAvailable )
        {
          break;
        }
      }
    }
  }
  v13 = MiChargePartitionResidentAvailable((__int64)v9, 1uLL, v6);
  if ( !v13 )
  {
    if ( v8 )
    {
      MiReturnCommit((__int64)v9, 1uLL, v15, v16);
    }
  }
  return v13;
}
