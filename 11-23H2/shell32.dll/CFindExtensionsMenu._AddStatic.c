/*
 * XREFs of ?_AddStatic@CFindExtensionsMenu@@AEAAIPEAUHMENU__@@IIPEAUHKEY__@@@Z
 * Callers:
 *     ?Initialize@CFindExtensionsMenu@@QEAA_NPEAUHMENU__@@II@Z
 * Callees:
 *     ?SHLoadLegacyRegUIStringW@@YAJPEAUHKEY__@@PEBGPEAGI@Z
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z
 *     ?Static_ExtractIcon@@YAHPEAUHKEY__@@@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     DSA_Create
 *     DSA_InsertItem
 *     IsEqualGUID
 *     memset_0
 *     SHCLSIDFromString
 *     SHRestricted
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
  BOOL v13; // edi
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
  CLSID v27; // [rsp+D4h] [rbp-2Ch] BYREF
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
                    if ( (int)SHLoadLegacyRegUIStringW((__int64)v21, v12, v32) >= 0 )
                    {
                      SHCLSIDFromString(psz, &pclsid);
                      v26 = v11;
                      if ( SHRegGetStringEx(v21, L"SearchGUID", 0LL, 2u, v31, 0x104u) < 0 )
                      {
                        v27 = GUID_NULL;
                      }
                      else
                      {
                        SHCLSIDFromString(v31, &v27);
                      }
                      if ( IsEqualGUID(&v27, SRCID_SFindComputer) && !SHRestricted(REST_HASFINDCOMPUTERS) )
                      {
                        goto LABEL_26;
                      }
                      v13 = IsEqualGUID(&v27, &GUID_169a0691_8df9_11d1_a1c4_00c04fd75d13);
                      if ( v13 )
                      {
                        if ( SHRestricted(REST_NOFIND) )
                        {
                          goto LABEL_26;
                        }
                      }
                      if ( IsEqualGUID(&v27, SRCID_SFindPrinter) )
                      {
                        goto LABEL_26;
                      }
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
                          {
                            v15 = inserted;
                          }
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
                    {
                      goto LABEL_27;
                    }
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
