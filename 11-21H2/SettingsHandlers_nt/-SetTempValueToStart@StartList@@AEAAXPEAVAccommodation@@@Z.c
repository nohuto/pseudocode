/*
 * XREFs of ?SetTempValueToStart@StartList@@AEAAXPEAVAccommodation@@@Z @ 0x1801FCADC
 * Callers:
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801FCB8C (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800165E0 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 */

void __fastcall StartList::SetTempValueToStart(StartList *this, const WCHAR **a2, __int64 a3, unsigned __int16 *a4)
{
  HKEY v5; // rcx
  const WCHAR *v6; // rdx
  HKEY v7; // rbx
  struct _SECURITY_ATTRIBUTES *v8; // [rsp+30h] [rbp-38h]
  HKEY hKey[5]; // [rsp+40h] [rbp-28h] BYREF
  StartList *Data; // [rsp+70h] [rbp+8h] BYREF

  Data = this;
  memset(hKey, 0, 24);
  if ( (unsigned int)ATL::CRegKey::Create(
                       hKey,
                       HKEY_CURRENT_USER,
                       L"Software\\Microsoft\\Windows NT\\CurrentVersion\\AccessibilityTemp",
                       a4,
                       1u,
                       0x2001Fu,
                       v8,
                       0LL) )
  {
    v5 = hKey[0];
    if ( !hKey[0] )
      return;
  }
  else
  {
    v6 = *a2;
    v7 = hKey[0];
    LODWORD(Data) = 3;
    RegSetValueExW(hKey[0], v6, 0, 4u, (const BYTE *)&Data, 4u);
    if ( !v7 )
      return;
    v5 = v7;
  }
  RegCloseKey(v5);
}
