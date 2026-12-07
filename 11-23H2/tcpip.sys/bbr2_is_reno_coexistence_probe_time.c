/*
 * XREFs of bbr2_is_reno_coexistence_probe_time
 * Callers:
 *     bbr2_check_time_to_probe_bw
 * Callees:
 *     bbr2_target_inflight
 */

bool __fastcall bbr2_is_reno_coexistence_probe_time(__int64 a1)
{
  unsigned __int64 v1; // rsi
  unsigned int v3; // edi
  unsigned __int64 v4; // rax

  v1 = *(unsigned int *)(a1 + 368);
  v3 = *(unsigned __int8 *)(a1 + 374);
  if ( (v1 & 0x1FF00) != 0 )
  {
    v4 = (((v1 >> 8) & 0x1FF) * (unsigned int)bbr2_target_inflight((_DWORD *)a1)) >> 8;
    if ( v3 >= (unsigned int)v4 )
    {
      v3 = v4;
    }
  }
  return (unsigned __int8)(*(_DWORD *)(a1 + 332) >> 3) >= v3;
}
