/*
 * XREFs of ?CopyATSettings@SettingsCopier@@AEAAJAEAVCRegKey@ATL@@0@Z @ 0x1801FF088
 * Callers:
 *     ?InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ @ 0x1801FF350 (-InteractiveDesktopCopy@SettingsCopier@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800165E0 (-Create@CRegKey@ATL@@QEAAJPEAUHKEY__@@PEBGPEAGKKPEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?GetAccommodations@ATManager@@QEAAAEBV?$CAtlList@PEAVAccommodation@@V?$CElementTraits@PEAVAccommodation@@@ATL@@@ATL@@XZ @ 0x1801F8820 (-GetAccommodations@ATManager@@QEAAAEBV-$CAtlList@PEAVAccommodation@@V-$CElementTraits@PEAVAccomm.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SettingsCopier::CopyATSettings(SettingsCopier *this, HKEY *a2, HKEY *a3)
{
  DWORD v6; // r15d
  _QWORD *v8; // r14
  __int64 v9; // rbx
  unsigned __int16 *v10; // r9
  HKEY v11; // rdi
  BYTE *v12; // rbx
  LSTATUS v13; // eax
  BYTE *v14; // rax
  struct _SECURITY_ATTRIBUTES *lpData; // [rsp+30h] [rbp-D0h]
  DWORD cbData; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cchValueName; // [rsp+44h] [rbp-BCh] BYREF
  DWORD Type; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  HKEY v20[3]; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR ValueName[264]; // [rsp+70h] [rbp-90h] BYREF

  v6 = 0;
  if ( RegDeleteTreeW(*a3, 0LL) )
    return 2147500037LL;
  v8 = *(_QWORD **)ATManager::GetAccommodations(*(_QWORD *)this);
  while ( 1 )
  {
    while ( 1 )
    {
      if ( !v8 )
        return 0LL;
      v9 = v8[2];
      v8 = (_QWORD *)*v8;
      if ( *(_DWORD *)(v9 + 68) )
      {
        memset(v20, 0, sizeof(v20));
        hKey = 0LL;
        if ( !RegOpenKeyExW(*a2, *(LPCWSTR *)v9, 0, 0x20019u, &hKey) )
          break;
      }
    }
    v11 = hKey;
    if ( !(unsigned int)ATL::CRegKey::Create(v20, *a3, *(const WCHAR **)v9, v10, 1u, 0x2001Fu, lpData, &cchValueName) )
      break;
LABEL_19:
    if ( v20[0] )
      RegCloseKey(v20[0]);
    if ( v11 )
      RegCloseKey(v11);
  }
  while ( 1 )
  {
    cchValueName = 260;
    cbData = 0;
    v12 = 0LL;
    v13 = RegEnumValueW(v11, v6, ValueName, &cchValueName, 0LL, &Type, 0LL, &cbData);
    if ( v13 && v13 != 234 )
      goto LABEL_15;
    if ( cbData && !(0xFFFFFFFFFFFFFFFFuLL / cbData) )
      break;
    v14 = (BYTE *)malloc(cbData);
    v12 = v14;
    if ( !v14 )
      break;
    cchValueName = 260;
    v13 = RegEnumValueW(v11, v6, ValueName, &cchValueName, 0LL, &Type, v14, &cbData);
    if ( !v13 )
    {
      RegSetValueExW(v20[0], ValueName, 0, Type, v12, cbData);
      goto LABEL_17;
    }
LABEL_15:
    if ( v13 == 259 || v6 > 0x64 )
    {
      free(v12);
      v6 = 0;
      goto LABEL_19;
    }
LABEL_17:
    ++v6;
    free(v12);
  }
  free(0LL);
  if ( v20[0] )
    RegCloseKey(v20[0]);
  if ( v11 )
    RegCloseKey(v11);
  return 2147942414LL;
}
