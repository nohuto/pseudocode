/*
 * XREFs of SiIsValidWindowsBootEntry @ 0x180340B9C
 * Callers:
 *     SiGetEspFromFirmware @ 0x18034064C (SiGetEspFromFirmware.c)
 * Callees:
 *     _wcsicmp @ 0x1801692C4 (_wcsicmp.c)
 *     wcsnlen_0 @ 0x18016B613 (wcsnlen_0.c)
 */

bool __fastcall SiIsValidWindowsBootEntry(__int64 a1, __int64 a2)
{
  const wchar_t *v4; // rcx

  if ( !*(_DWORD *)(a1 + 20) )
    return 0;
  if ( (*(_BYTE *)(a1 + 12) & 4) != 0 && *(_DWORD *)(a1 + 24) >= 0x18u )
    return 1;
  v4 = (const wchar_t *)(a2
                       + 12
                       + 2
                       * (wcsnlen_0((const wchar_t *)(a2 + 12), (unsigned __int64)*(unsigned int *)(a2 + 4) >> 1) + 1));
  return (unsigned __int64)v4 < (unsigned __int64)*(unsigned int *)(a2 + 4) + a2 + 12
      && wcsicmp(v4, L"\\EFI\\Microsoft\\Boot\\bootmgfw.efi") == 0;
}
