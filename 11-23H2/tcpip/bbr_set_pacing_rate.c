/*
 * XREFs of bbr_set_pacing_rate @ 0x1C015695C
 * Callers:
 *     Bbr2OnAck @ 0x1C0154D10 (Bbr2OnAck.c)
 *     Bbr2OnCWndEvent @ 0x1C01556DC (Bbr2OnCWndEvent.c)
 * Callees:
 *     bbr_init_pacing_rate_from_rtt @ 0x1C01567B4 (bbr_init_pacing_rate_from_rtt.c)
 */

__int64 __fastcall bbr_set_pacing_rate(unsigned int *a1, unsigned int a2, int a3)
{
  unsigned int *v3; // r11
  unsigned __int64 v4; // rbx
  __int64 result; // rax

  v3 = a1;
  v4 = (980000 * ((a3 * a2 * (unsigned __int64)a1[42]) >> 8)) >> 24;
  if ( v4 <= 1 )
    LODWORD(v4) = 1;
  if ( (a1[62] & 0x4000000) == 0 && a1[180] )
    bbr_init_pacing_rate_from_rtt(a1);
  if ( (v3[63] & 0x400000) != 0 || (result = (unsigned int)(274877907 * v4), (unsigned int)v4 / 0x3E8 > v3[128]) )
  {
    result = (unsigned int)(274877907 * v4);
    v3[128] = (unsigned int)v4 / 0x3E8;
  }
  return result;
}
