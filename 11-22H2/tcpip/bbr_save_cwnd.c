/*
 * XREFs of bbr_save_cwnd @ 0x1C0156184
 * Callers:
 *     CcmClientEnterLossRecovery @ 0x1C0028EF8 (CcmClientEnterLossRecovery.c)
 *     bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt @ 0x1C01559FC (bbr_check_drain_AND_update_cycle_phase_AND_update_min_rtt.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bbr_save_cwnd(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // ecx

  if ( *(_DWORD *)(a1 + 244) || (*(_BYTE *)(a1 + 248) & 7) == 3 )
  {
    result = (unsigned int)(*(_DWORD *)(a1 + 200) / *(_DWORD *)(a1 + 168));
    v3 = *(_DWORD *)(a1 + 256);
    if ( v3 <= (unsigned int)result )
      v3 = result;
    *(_DWORD *)(a1 + 256) = v3;
  }
  else
  {
    result = (unsigned int)(*(_DWORD *)(a1 + 200) / *(_DWORD *)(a1 + 168));
    *(_DWORD *)(a1 + 256) = result;
  }
  return result;
}
