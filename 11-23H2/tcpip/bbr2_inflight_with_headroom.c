/*
 * XREFs of bbr2_inflight_with_headroom @ 0x1C0155D04
 * Callers:
 *     Bbr2OnAck @ 0x1C0154D10 (Bbr2OnAck.c)
 *     bbr2_check_time_to_cruise @ 0x1C0155B78 (bbr2_check_time_to_cruise.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall bbr2_inflight_with_headroom(unsigned int *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax
  unsigned __int64 v4; // rcx
  int v5; // edx

  v1 = a1[79];
  result = 0xFFFFFFFFLL;
  if ( (_DWORD)v1 != -1 )
  {
    v4 = (v1 * (unsigned __int64)(unsigned __int8)a1[93]) >> 8;
    if ( (unsigned int)v4 <= 1 )
      LODWORD(v4) = 1;
    v5 = v1 - v4;
    if ( v5 <= (int)(a1[85] & 0xF) )
      return a1[85] & 0xF;
    return (unsigned int)v5;
  }
  return result;
}
