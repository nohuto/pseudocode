/*
 * XREFs of IppCheckReassemblyQuota @ 0x1C019B6E8
 * Callers:
 *     IppAddFragmentToGroup @ 0x1C019FE70 (IppAddFragmentToGroup.c)
 *     Ipv4pReceiveFragment @ 0x1C01B19AC (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C01B7BE0 (Ipv6pReceiveFragment.c)
 * Callees:
 *     IppDeleteFromReassemblySet @ 0x1C019BA58 (IppDeleteFromReassemblySet.c)
 *     IppFindBestDropCandidateInSet @ 0x1C019BB3C (IppFindBestDropCandidateInSet.c)
 */

void __fastcall IppCheckReassemblyQuota(PKSPIN_LOCK SpinLock, __int64 a2, KIRQL a3)
{
  unsigned int v4; // ebp
  bool v7; // si
  __int64 v8; // rdx
  int v9; // ett
  __int64 BestDropCandidateInSet; // rax
  __int64 v11; // r8

  v4 = *((_DWORD *)SpinLock + 27) >> 1;
  v7 = 0;
  KeAcquireSpinLockAtDpcLevel(SpinLock + 12);
  if ( *((_DWORD *)SpinLock + 26) > v4 )
  {
    do
    {
      v8 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
      v9 = IppRandomValue;
    }
    while ( v9 != _InterlockedCompareExchange(&IppRandomValue, v8, IppRandomValue) );
    v7 = ((unsigned __int64)v4 * v8) >> 32 < *((_DWORD *)SpinLock + 26) - v4;
  }
  KeReleaseSpinLockFromDpcLevel(SpinLock + 12);
  if ( v7 )
  {
    BestDropCandidateInSet = IppFindBestDropCandidateInSet(SpinLock);
    if ( BestDropCandidateInSet )
    {
      LOBYTE(v11) = a3;
      IppDeleteFromReassemblySet(SpinLock, BestDropCandidateInSet, v11);
    }
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 48), a3);
  }
}
