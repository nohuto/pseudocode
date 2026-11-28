/*
 * XREFs of CharNextW @ 0x1800BA280
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x18000FC88 (SetLastError_0.c)
 */

LPWSTR __stdcall CharNextW(LPCWSTR lpsz)
{
  LPCWSTR v1; // rbx
  unsigned __int64 v2; // rax
  __int16 v3; // cx
  char v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = lpsz;
  if ( *lpsz )
  {
    do
    {
      v2 = v1[1];
      ++v1;
      if ( !(_WORD)v2 )
        break;
      if ( v1 == (LPCWSTR)&v5 )
      {
        SetLastError_0(0x57u);
        return (LPWSTR)v1;
      }
      v3 = *(_WORD *)(qword_1803AFCC0
                    + 6LL
                    * *(unsigned __int8 *)((v2 & 0xF)
                                         + qword_1803AFCC8
                                         + *(unsigned __int16 *)(qword_1803AFCC8
                                                               + 2
                                                               * (((unsigned __int64)(unsigned __int8)v2 >> 4)
                                                                + ((unsigned __int64)*(unsigned __int16 *)(qword_1803AFCC8 + 2 * (v2 >> 8)) >> 1))))
                    + 4);
    }
    while ( (v3 & 0x801) != 0 && (v3 & 0x9000) == 0 );
  }
  return (LPWSTR)v1;
}
