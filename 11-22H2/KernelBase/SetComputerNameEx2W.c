/*
 * XREFs of SetComputerNameEx2W @ 0x18017F4C0
 * Callers:
 *     SetComputerNameExA @ 0x18017F5E0 (SetComputerNameExA.c)
 *     SetComputerNameExW @ 0x18017F660 (SetComputerNameExW.c)
 * Callees:
 *     sub_18018267C @ 0x18018267C (sub_18018267C.c)
 *     sub_1801827C8 @ 0x1801827C8 (sub_1801827C8.c)
 *     sub_180182B2C @ 0x180182B2C (sub_180182B2C.c)
 *     sub_180182B7C @ 0x180182B7C (sub_180182B7C.c)
 */

BOOL __stdcall SetComputerNameEx2W(COMPUTER_NAME_FORMAT NameType, DWORD Flags, LPCWSTR lpBuffer)
{
  BOOL v5; // edi
  __int64 v6; // rbp
  __int32 v7; // ebx
  __int32 v8; // ebx
  int v9; // eax

  if ( lpBuffer )
  {
    if ( (Flags & 0xFFFFFFFE) == 0 )
    {
      v5 = 1;
      if ( (Flags & 1) == 0 || NameType == ComputerNamePhysicalDnsHostname )
      {
        v6 = -1LL;
        do
          ++v6;
        while ( lpBuffer[v6] );
        if ( (!(_DWORD)v6 || *lpBuffer != 32 && lpBuffer[(unsigned int)(v6 - 1)] != 32)
          && wcscspn(lpBuffer, asc_180355560) >= (unsigned int)v6 )
        {
          v7 = NameType - 4;
          if ( !v7 )
            return sub_180182B2C(lpBuffer);
          v8 = v7 - 1;
          if ( !v8 )
          {
            if ( !(unsigned int)sub_180182B7C((wchar_t *)lpBuffer) )
              return 0;
            v9 = sub_1801827C8(lpBuffer);
            goto LABEL_18;
          }
          if ( v8 == 1 )
          {
            if ( !(unsigned int)sub_180182B7C((wchar_t *)lpBuffer) )
              return 0;
            v9 = sub_18018267C(lpBuffer);
LABEL_18:
            if ( v9 )
              return v5;
            return 0;
          }
        }
      }
    }
  }
  RtlSetLastWin32Error(0x57u);
  return 0;
}
