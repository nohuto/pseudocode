/*
 * XREFs of sub_1800863F0 @ 0x1800863F0
 * Callers:
 *     sub_180086274 @ 0x180086274 (sub_180086274.c)
 * Callees:
 *     RtlSetLastWin32Error @ 0x180032D80 (RtlSetLastWin32Error.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_1800FC14E @ 0x1800FC14E (sub_1800FC14E.c)
 *     sub_180144AB8 @ 0x180144AB8 (sub_180144AB8.c)
 */

__int64 __fastcall sub_1800863F0(unsigned __int16 *a1, int a2, _BYTE *a3, int a4, int a5)
{
  unsigned __int16 *v5; // rsi
  int v6; // r12d
  unsigned __int64 v7; // r15
  WCHAR *v8; // rbx
  WCHAR *v9; // r13
  WCHAR **v10; // r14
  unsigned int v11; // r9d
  WCHAR *v12; // rdi
  WCHAR v13; // r9
  __int64 v14; // rdi
  __int64 v15; // rax
  __int64 v17; // rcx
  WCHAR v18; // ax
  WCHAR SourceString; // [rsp+30h] [rbp-40h] BYREF
  WCHAR v20; // [rsp+32h] [rbp-3Eh]
  LONG DestinationStringLength; // [rsp+34h] [rbp-3Ch] BYREF
  WCHAR DestinationString[2]; // [rsp+38h] [rbp-38h] BYREF
  int v23; // [rsp+3Ch] [rbp-34h]
  WCHAR *v24; // [rsp+40h] [rbp-30h] BYREF
  _BYTE *v25; // [rsp+48h] [rbp-28h] BYREF
  _BYTE v26[12]; // [rsp+50h] [rbp-20h] BYREF
  char v27; // [rsp+5Ch] [rbp-14h] BYREF

  v5 = a1;
  v6 = a4;
  v23 = a4;
  v25 = a3;
  v7 = (unsigned __int64)&a1[a2];
  if ( a4 )
  {
    v8 = (WCHAR *)a3;
    v9 = (WCHAR *)&a3[2 * a4];
    v10 = &v24;
  }
  else
  {
    a3 = v26;
    v25 = v26;
    v8 = (WCHAR *)v26;
    v9 = (WCHAR *)&v27;
    v10 = (WCHAR **)&v25;
  }
  v24 = v8;
  if ( (unsigned __int64)a1 < v7 )
  {
    while ( v8 < v9 )
    {
      v11 = *v5;
      v12 = v5 + 1;
      *v8 = v11;
      v13 = *(_WORD *)(qword_180383660
                     + 2LL
                     * ((v11 & 0xF)
                      + *(unsigned __int16 *)(qword_180383660
                                            + 2LL
                                            * (((unsigned __int8)v11 >> 4)
                                             + (unsigned int)*(unsigned __int16 *)(qword_180383660
                                                                                 + 2 * ((unsigned __int64)v11 >> 8))))))
          + v11;
      *v8 = v13;
      if ( (unsigned __int64)(v5 + 1) < v7 )
      {
        do
        {
          SourceString = v13;
          v20 = *v12;
          DestinationStringLength = 2;
          v20 += *(_WORD *)(qword_180383660
                          + 2LL
                          * ((v20 & 0xF)
                           + (unsigned int)*(unsigned __int16 *)(qword_180383660
                                                               + 2LL
                                                               * (((unsigned __int8)v20 >> 4)
                                                                + (unsigned int)*(unsigned __int16 *)(qword_180383660 + 2 * ((unsigned __int64)v20 >> 8))))));
          if ( RtlNormalizeString(5u, &SourceString, 2, DestinationString, &DestinationStringLength) >= 0 )
          {
            v13 = 0;
            if ( DestinationStringLength == 1 )
              v13 = DestinationString[0];
          }
          else
          {
            v13 = 0;
          }
          v20 = v13;
          if ( !v13 )
            break;
          ++v12;
          *v8 = v13;
        }
        while ( (unsigned __int64)v12 < v7 );
        v14 = v12 - v5;
      }
      else
      {
        LODWORD(v14) = 1;
      }
      v5 += (int)v14;
      if ( a5 )
      {
        v17 = *v8;
        if ( (a5 & 0x100000) != 0 )
          v18 = sub_180144AB8(v17);
        else
          v18 = sub_1800FC14E(v17);
        *v8 = v18;
      }
      ++*v10;
      if ( (unsigned __int64)v5 >= v7 )
        break;
      v8 = v24;
    }
    a3 = v25;
    v6 = v23;
  }
  if ( !v6 )
  {
    v15 = (char *)*v10 - v26;
    return v15 >> 1;
  }
  if ( (unsigned __int64)v5 >= v7 )
  {
    v15 = (char *)*v10 - a3;
    return v15 >> 1;
  }
  RtlSetLastWin32Error(0x7Au);
  return 0LL;
}
