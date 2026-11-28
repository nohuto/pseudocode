/*
 * XREFs of PciDevice_QueryDeviceState @ 0x1C005D5D0
 * Callers:
 *     <none>
 * Callees:
 *     PcipSurpriseRemoveAndReenumerateSelf @ 0x1C001E31C (PcipSurpriseRemoveAndReenumerateSelf.c)
 *     PciAttemptPendingResetRequest @ 0x1C006BC08 (PciAttemptPendingResetRequest.c)
 */

__int64 __fastcall PciDevice_QueryDeviceState(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  __int64 v6; // rax
  __int64 v7; // rax

  if ( *(_BYTE *)(a3 + 41) == 6 && !*(_BYTE *)(a3 + 42) )
    *(_QWORD *)(a1 + 56) |= 0x20uLL;
  v4 = *(_QWORD *)(a3 + 128);
  if ( _bittest((const signed __int32 *)(v4 + 48), 0x1Au) )
  {
    if ( _bittest64((const signed __int64 *)(a3 + 1408), 0x23u) )
    {
      v6 = *(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL);
      if ( v6 )
      {
        v7 = *(_QWORD *)(v6 + 936);
        if ( v7 )
        {
          if ( *(_DWORD *)(v7 + 132) == 1 )
          {
            *(_DWORD *)(v7 + 132) = 0;
            _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x1000000000uLL);
            v4 = *(_QWORD *)(a3 + 128);
          }
        }
      }
    }
  }
  if ( _bittest((const signed __int32 *)(v4 + 48), 0x1Au)
    && _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 1956), 0, 0) )
  {
    PciAttemptPendingResetRequest(a3);
    _InterlockedExchange((volatile __int32 *)(a3 + 1956), 0);
    if ( _bittest64((const signed __int64 *)(a3 + 1408), 0x2Fu) )
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFF7FFFFFFFFFFFuLL);
    else
      PcipSurpriseRemoveAndReenumerateSelf(a3, 0);
  }
  return 0LL;
}
