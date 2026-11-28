/*
 * XREFs of SiIsValidDiskDevice @ 0x180340AF0
 * Callers:
 *     SiGetEfiSystemDevice @ 0x18034020C (SiGetEfiSystemDevice.c)
 * Callees:
 *     _wcsicmp @ 0x1801692C4 (_wcsicmp.c)
 *     _wcsnicmp @ 0x1801692DC (_wcsnicmp.c)
 */

char __fastcall SiIsValidDiskDevice(wchar_t *String1, wchar_t *a2)
{
  wchar_t *v4; // rcx
  wchar_t v5; // ax
  int v7; // edx

  if ( (!wcsicmp(a2, L"Directory") || !wcsicmp(a2, L"SymbolicLink")) && !wcsnicmp(String1, L"Harddisk", 8uLL) )
  {
    v4 = String1 + 8;
    v5 = String1[8];
    if ( v5 )
    {
      if ( v5 != 48 )
      {
        v7 = 0;
        while ( v5 )
        {
          if ( (unsigned __int16)(v5 - 48) > 9u )
            return 0;
          if ( (unsigned int)++v7 > 0xA )
            return 0;
          v5 = *++v4;
        }
        return 1;
      }
      if ( !String1[9] )
        return 1;
    }
  }
  return 0;
}
