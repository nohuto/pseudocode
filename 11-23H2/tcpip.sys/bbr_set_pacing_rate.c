/*
 * XREFs of bbr_set_pacing_rate
 * Callers:
 *     Bbr2OnAck
 *     Bbr2OnCWndEvent
 * Callees:
 *     bbr_init_pacing_rate_from_rtt
 */

__int64 __fastcall bbr_set_pacing_rate(unsigned int *a1, __int64 a2, __int64 a3)
{
  unsigned int *v3; // r11
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rbx
  __int64 result; // rax

  v3 = a1;
  v4 = ((int)a3 * (unsigned int)a2 * (unsigned __int64)a1[42]) >> 8;
  v5 = (980000 * v4) >> 24;
  if ( v5 <= 1 )
  {
    LODWORD(v5) = 1;
  }
  if ( (a1[62] & 0x4000000) == 0 && a1[180] )
  {
    bbr_init_pacing_rate_from_rtt(a1, a2, a3, v4);
  }
  if ( (v3[63] & 0x400000) != 0 || (result = (unsigned int)(274877907 * v5), (unsigned int)v5 / 0x3E8 > v3[128]) )
  {
    result = (unsigned int)(274877907 * v5);
    v3[128] = (unsigned int)v5 / 0x3E8;
  }
  return result;
}
