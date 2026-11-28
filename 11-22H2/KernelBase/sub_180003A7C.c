/*
 * XREFs of sub_180003A7C @ 0x180003A7C
 * Callers:
 *     sub_180026C54 @ 0x180026C54 (sub_180026C54.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

char __fastcall sub_180003A7C(__int64 a1)
{
  _WORD *v1; // rdx
  unsigned int v2; // r8d
  __int64 v3; // r9
  __int16 v4; // cx
  _OWORD v6[4]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v7; // [rsp+40h] [rbp-28h]
  int v8; // [rsp+48h] [rbp-20h]
  __int16 v9; // [rsp+4Ch] [rbp-1Ch]

  v1 = v6;
  v2 = 0;
  v6[0] = xmmword_1802CB810;
  v8 = 8192048;
  v6[2] = xmmword_1802CB830;
  v6[1] = xmmword_1802CB820;
  v9 = 0;
  v7 = 0x30003000300030LL;
  v3 = a1 - (_QWORD)v6;
  v6[3] = xmmword_1802CB840;
  while ( 1 )
  {
    v4 = *(_WORD *)((char *)v1 + v3);
    if ( v4 != *v1
      && (*v1 != 48
       || (unsigned __int16)(v4 - 48) > 9u && (unsigned __int16)(v4 - 65) > 5u && (unsigned __int16)(v4 - 97) > 5u) )
    {
      break;
    }
    ++v2;
    ++v1;
    if ( v2 >= 0x26 )
      return 1;
  }
  return 0;
}
