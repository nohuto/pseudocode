/*
 * XREFs of _swinput_s
 * Callers:
 *     _snwscanf_s
 *     swscanf_s
 * Callees:
 *     _invalid_parameter
 *     _winput_s
 */

__int64 __fastcall swinput_s(char *a1, unsigned __int64 a2, unsigned __int16 *a3, __int64 a4)
{
  FILE Stream; // [rsp+30h] [rbp-38h] BYREF

  *(&Stream._cnt + 1) = 0;
  memset(&Stream._file, 0, 20);
  if ( a1 && a3 && a2 <= 0x3FFFFFFF )
  {
    Stream._base = a1;
    Stream._ptr = a1;
    Stream._cnt = 2 * a2;
    Stream._flag = 73;
    return winput_s(&Stream, a3, a4);
  }
  else
  {
    invalid_parameter(0LL, 0LL, 0LL, 0LL, 0LL);
    return 0xFFFFFFFFLL;
  }
}
