/*
 * XREFs of SetComputerNameEx2W @ 0x180192000
 * Callers:
 *     SetComputerNameExA @ 0x180192120 (SetComputerNameExA.c)
 *     SetComputerNameExW @ 0x1801921B0 (SetComputerNameExW.c)
 * Callees:
 *     BaseSetDnsDomain @ 0x180193A98 (BaseSetDnsDomain.c)
 *     BaseSetDnsName @ 0x180193B64 (BaseSetDnsName.c)
 *     BaseSetNetbiosName @ 0x180193E6C (BaseSetNetbiosName.c)
 *     BaseValidateDns @ 0x180193EBC (BaseValidateDns.c)
 */

BOOL __stdcall SetComputerNameEx2W(COMPUTER_NAME_FORMAT NameType, DWORD Flags, LPCWSTR lpBuffer)
{
  BOOL v5; // edi
  unsigned int v6; // eax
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
        v6 = wcslen(lpBuffer);
        if ( (!v6 || *lpBuffer != 32 && lpBuffer[v6 - 1] != 32) && wcscspn(lpBuffer, asc_1802E9500) >= v6 )
        {
          v7 = NameType - 4;
          if ( !v7 )
            return BaseSetNetbiosName(lpBuffer);
          v8 = v7 - 1;
          if ( !v8 )
          {
            if ( !(unsigned int)BaseValidateDns((wchar_t *)lpBuffer) )
              return 0;
            v9 = BaseSetDnsName(lpBuffer);
            goto LABEL_16;
          }
          if ( v8 == 1 )
          {
            if ( !(unsigned int)BaseValidateDns((wchar_t *)lpBuffer) )
              return 0;
            v9 = BaseSetDnsDomain(lpBuffer);
LABEL_16:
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
