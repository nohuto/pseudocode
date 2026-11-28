/*
 * XREFs of PciDevice_QueryDeviceState @ 0x1C005B130
 * Callers:
 *     <none>
 * Callees:
 *     PcipSurpriseRemoveAndReenumerateSelf @ 0x1C001F06C (PcipSurpriseRemoveAndReenumerateSelf.c)
 *     PciAttemptPendingResetRequest @ 0x1C006CFD4 (PciAttemptPendingResetRequest.c)
 */

__int64 __fastcall PciDevice_QueryDeviceState(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rax

  if ( *(_BYTE *)(a3 + 41) == 6 && !*(_BYTE *)(a3 + 42) )
    *(_QWORD *)(a1 + 56) |= 0x20uLL;
  if ( _bittest((const signed __int32 *)(*(_QWORD *)(a3 + 128) + 48LL), 0x1Au) )
  {
    if ( _bittest64((const signed __int64 *)(a3 + 1408), 0x23u) )
    {
      v5 = *(_QWORD *)(*(_QWORD *)(a3 + 144) + 144LL);
      if ( v5 )
      {
        v6 = *(_QWORD *)(v5 + 992);
        if ( v6 )
        {
          if ( *(_DWORD *)(v6 + 132) == 1 )
          {
            *(_DWORD *)(v6 + 132) = 0;
            _InterlockedOr64((volatile signed __int64 *)(a3 + 1408), 0x1000000000uLL);
          }
        }
      }
    }
  }
  if ( _bittest((const signed __int32 *)(*(_QWORD *)(a3 + 128) + 48LL), 0x1Au)
    && _InterlockedCompareExchange((volatile signed __int32 *)(a3 + 1960), 0, 0) )
  {
    PciAttemptPendingResetRequest(a3);
    _InterlockedExchange((volatile __int32 *)(a3 + 1960), 0);
    if ( _bittest64((const signed __int64 *)(a3 + 1408), 0x2Fu) )
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1408), 0xFFFF7FFFFFFFFFFFuLL);
    else
      PcipSurpriseRemoveAndReenumerateSelf(a3, 0);
  }
  return 0LL;
}
