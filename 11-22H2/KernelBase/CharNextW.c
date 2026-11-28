/*
 * XREFs of CharNextW @ 0x18005A820
 * Callers:
 *     <none>
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 */

LPWSTR __stdcall CharNextW(LPCWSTR lpsz)
{
  LPCWSTR v1; // rbx
  __int64 v2; // rdx
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = lpsz;
  if ( *lpsz )
  {
    v1 = lpsz + 1;
    if ( lpsz[1] )
    {
      while ( v1 != (LPCWSTR)&v4 )
      {
        v2 = *(_BYTE *)v1 & 0xF;
        if ( (*(_WORD *)(qword_180383640
                       + 6LL
                       * *(unsigned __int8 *)(v2
                                            + qword_180383648
                                            + *(unsigned __int16 *)(qword_180383648
                                                                  + 2
                                                                  * (((unsigned __int64)*(unsigned __int8 *)v1 >> 4)
                                                                   + ((unsigned __int64)*(unsigned __int16 *)(qword_180383648 + 2 * ((unsigned __int64)*v1 >> 8)) >> 1))))
                       + 4) & 0x801) != 0
          && (*(_WORD *)(qword_180383640
                       + 6LL
                       * *(unsigned __int8 *)(v2
                                            + qword_180383648
                                            + *(unsigned __int16 *)(qword_180383648
                                                                  + 2
                                                                  * (((unsigned __int64)*(unsigned __int8 *)v1 >> 4)
                                                                   + ((unsigned __int64)*(unsigned __int16 *)(qword_180383648 + 2 * ((unsigned __int64)*v1 >> 8)) >> 1))))
                       + 4) & 0x9000) == 0 )
        {
          if ( *++v1 )
            continue;
        }
        return (LPWSTR)v1;
      }
      RtlSetLastWin32Error(0x57u);
    }
  }
  return (LPWSTR)v1;
}
