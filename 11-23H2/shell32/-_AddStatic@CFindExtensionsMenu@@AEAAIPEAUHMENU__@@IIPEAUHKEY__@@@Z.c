/*
 * XREFs of ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z @ 0x18038D4B0
 * Callers:
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z @ 0x18038D11C (-Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180055870 (SHCLSIDFromString.c)
 *     DSA_Create @ 0x18007602C (DSA_Create.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180098FB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DSA_InsertItem @ 0x180099F60 (DSA_InsertItem.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800D6D80 (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ?SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z @ 0x18038D364 (-SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z.c)
 *     ?Static_ExtractIcon@@YAHPEAUHKEY__@@@Z @ 0x18038D3D8 (-Static_ExtractIcon@@YAHPEAUHKEY__@@@Z.c)
 */

__int64 __fastcall CFindExtensionsMenu::_AddStatic(CFindExtensionsMenu *this, HMENU a2, UINT a3, UINT a4, HKEY hKey)
{
  UINT v6; // ebx
  CFindExtensionsMenu *v7; // r13
  struct _DSA *v8; // rsi
  DWORD v9; // r12d
  BOOL inserted; // r15d
  int v11; // r13d
  const unsigned __int16 *v12; // rdx
  int v13; // edi
  int Icon; // eax
  UINT v15; // edx
  DWORD v17; // [rsp+30h] [rbp-D0h]
  _BOOL8 v19; // [rsp+40h] [rbp-C0h]
  HKEY v21; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v22; // [rsp+58h] [rbp-A8h] BYREF
  HKEY phkResult; // [rsp+60h] [rbp-A0h] BYREF
  MENUITEMINFOW mi; // [rsp+70h] [rbp-90h] BYREF
  CLSID pclsid; // [rsp+C0h] [rbp-40h] BYREF
  int v26; // [rsp+D0h] [rbp-30h]
  CLSID rguid1; // [rsp+D4h] [rbp-2Ch] BYREF
  WCHAR SubKey[32]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR Name[264]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR psz[264]; // [rsp+340h] [rbp+240h] BYREF
  WCHAR v31[264]; // [rsp+550h] [rbp+450h] BYREF
  unsigned __int16 v32[264]; // [rsp+760h] [rbp+660h] BYREF

  v6 = a3;
  v7 = this;
  if ( a3 <= a4 )
  {
    v8 = DSA_Create(36, 1);
    if ( v8 )
    {
      if ( !RegOpenKeyExW(hKey, L"Static", 0, 0x2000000u, &phkResult) )
      {
        v9 = 0;
        v17 = 0;
        inserted = 0;
        if ( !RegEnumKeyW(phkResult, 0, Name, 0x104u) )
        {
          do
          {
            if ( !RegOpenKeyExW(phkResult, Name, 0, 0x2000000u, &v22) )
            {
              v19 = StrCmpICW(Name, L"WebSearch") == 0;
              if ( SHRegGetStringEx(v22, 0LL, 0LL, 2u, psz, 0x104u) >= 0 )
              {
                v11 = 0;
                StringCchPrintfW(SubKey, 32LL, L"%d", 0LL);
                if ( !RegOpenKeyExW(v22, SubKey, 0, 0x2000000u, &v21) )
                {
                  while ( 1 )
                  {
                    if ( (int)SHLoadLegacyRegUIStringW(v21, v12, v32) >= 0 )
                    {
                      SHCLSIDFromString(psz, &pclsid);
                      v26 = v11;
                      if ( SHRegGetStringEx(v21, L"SearchGUID", 0LL, 2u, v31, 0x104u) < 0 )
                        rguid1 = GUID_NULL;
                      else
                        SHCLSIDFromString(v31, &rguid1);
                      if ( IsEqualGUID(&rguid1, &SRCID_SFindComputer) && !SHRestricted(REST_HASFINDCOMPUTERS) )
                        goto LABEL_26;
                      v13 = IsEqualGUID(&rguid1, &GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13);
                      if ( v13 )
                      {
                        if ( SHRestricted(REST_NOFIND) )
                          goto LABEL_26;
                      }
                      if ( IsEqualGUID(&rguid1, &SRCID_SFindPrinter) )
                        goto LABEL_26;
                      if ( DSA_InsertItem(v8, 0x7FFFFFFF, &pclsid) != -1 )
                      {
                        memset_0(&mi, 0, sizeof(mi));
                        mi.fType = 0;
                        mi.cbSize = 80;
                        mi.fMask = 354;
                        mi.wID = v6;
                        Icon = Static_ExtractIcon(v21);
                        mi.dwTypeData = v32;
                        mi.dwItemData = Icon;
                        if ( inserted || !v13 )
                        {
                          v15 = 0x7FFFFFFF;
                          if ( v19 )
                            v15 = inserted;
                          InsertMenuItemW(a2, v15, 1, &mi);
                        }
                        else
                        {
                          inserted = InsertMenuItemW(a2, 0, 1, &mi);
                        }
                        if ( ++v6 > a4 )
                        {
LABEL_27:
                          v9 = v17;
                          break;
                        }
                      }
                    }
                    RegCloseKey(v21);
LABEL_26:
                    StringCchPrintfW(SubKey, 32LL, L"%d", (unsigned int)++v11);
                    if ( RegOpenKeyExW(v22, SubKey, 0, 0x2000000u, &v21) )
                      goto LABEL_27;
                  }
                }
              }
              RegCloseKey(v22);
            }
            v17 = ++v9;
          }
          while ( !RegEnumKeyW(phkResult, v9, Name, 0x104u) );
          v7 = this;
        }
        RegCloseKey(phkResult);
      }
      *((_QWORD *)v7 + 4) = v8;
    }
  }
  return v6;
}
