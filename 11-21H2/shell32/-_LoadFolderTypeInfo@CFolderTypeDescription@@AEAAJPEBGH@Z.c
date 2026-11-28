/*
 * XREFs of ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800802E4
 * Callers:
 *     ?v_LoadResource@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAAJXZ @ 0x18007ED70 (-v_LoadResource@CFolderTypeInfoResourceGuard@CFolderTypeDescription@@MEAAJXZ.c)
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800802E4 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800728D0 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x18007F464 (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x1800802E4 (-_LoadFolderTypeInfo@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     SHCLSIDFromString @ 0x180081DA0 (SHCLSIDFromString.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CFolderTypeDescription::_LoadFolderTypeInfo(
        CFolderTypeDescription *this,
        const unsigned __int16 *a2,
        int a3)
{
  int v6; // ebx
  IPropertyBag *v7; // rcx
  DWORD v8; // ebx
  DWORD i; // edx
  unsigned __int64 v10; // rcx
  _QWORD *v11; // r14
  DWORD v12; // esi
  __int64 v13; // rbx
  int TopViews; // eax
  IPropertyBag *v15; // rcx
  void *v17; // rcx
  IPropertyBag *propBag; // [rsp+40h] [rbp-C0h] BYREF
  DWORD cbData[2]; // [rsp+48h] [rbp-B8h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  HKEY phkResult; // [rsp+58h] [rbp-A8h] BYREF
  PWSTR v22; // [rsp+60h] [rbp-A0h] BYREF
  PWSTR v23; // [rsp+68h] [rbp-98h] BYREF
  PWSTR v24; // [rsp+70h] [rbp-90h] BYREF
  HKEY v25; // [rsp+78h] [rbp-88h] BYREF
  DWORD cchValueName; // [rsp+80h] [rbp-80h] BYREF
  DWORD Type[3]; // [rsp+84h] [rbp-7Ch] BYREF
  WCHAR value[40]; // [rsp+90h] [rbp-70h] BYREF
  WCHAR Data[40]; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR ValueName[264]; // [rsp+130h] [rbp+30h] BYREF
  WCHAR SubKey[264]; // [rsp+340h] [rbp+240h] BYREF

  if ( RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
         0,
         0x20019u,
         &phkResult) )
  {
    return (unsigned int)-2147467259;
  }
  else
  {
    v6 = SHCreatePropertyBagOnRegKey(phkResult, a2, 0LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, &propBag);
    if ( v6 >= 0 )
    {
      if ( PSPropertyBag_ReadStr(propBag, L"Parent", value, 39) >= 0 )
      {
        if ( !a3 )
          SHCLSIDFromString(value, (CLSID *)this + 3);
        CFolderTypeDescription::_LoadFolderTypeInfo(this, value, 1);
        v17 = (void *)*((_QWORD *)this + 9);
        *((_DWORD *)this + 16) = 0;
        CoTaskMemFree(v17);
        *((_QWORD *)this + 9) = 0LL;
      }
      v7 = propBag;
      *((_WORD *)this + 48) = 0;
      PSPropertyBag_ReadStr(v7, L"CanonicalName", (LPWSTR)this + 48, 260);
      PSPropertyBag_ReadDWORD(propBag, L"PerceivedType", (DWORD *)this + 154);
      PSPropertyBag_ReadStr(propBag, L"Theme", (LPWSTR)this + 310, 260);
      PSPropertyBag_ReadDWORD(propBag, L"LayoutType", (DWORD *)this + 285);
      PSPropertyBag_ReadDWORD(propBag, L"TopViewPersistence", (DWORD *)this + 292);
      PSPropertyBag_ReadDWORD(propBag, L"ViewSettingsPersistence", (DWORD *)this + 293);
      PSPropertyBag_ReadDWORD(propBag, L"Mode", (DWORD *)this + 294);
      if ( PSPropertyBag_ReadStrAlloc(propBag, L"HelpTopic", &v22) >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)this + 143));
        *((_QWORD *)this + 143) = v22;
      }
      if ( PSPropertyBag_ReadStrAlloc(propBag, L"Class", &v23) >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)this + 144));
        *((_QWORD *)this + 144) = v23;
      }
      if ( PSPropertyBag_ReadStrAlloc(propBag, L"MostRelevant", &v24) >= 0 )
      {
        CoTaskMemFree(*((LPVOID *)this + 145));
        *((_QWORD *)this + 145) = v24;
      }
      memset_0(SubKey, 0, 0x208uLL);
      StringCchPrintfW(
        SubKey,
        0x104uLL,
        L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes\\%s\\Modifiers",
        a2);
      if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 0x20019u, &hKey) )
      {
        *((_DWORD *)this + 16) = 0;
        v8 = 0;
        for ( i = 0; ; i = v8 )
        {
          cchValueName = 260;
          if ( RegEnumValueW(hKey, i, ValueName, &cchValueName, 0LL, Type, 0LL, 0LL) )
            break;
          ++*((_DWORD *)this + 16);
          ++v8;
        }
        if ( *((_DWORD *)this + 16)
          && (v10 = *((unsigned int *)this + 16),
              v11 = (_QWORD *)((char *)this + 72),
              *((_QWORD *)this + 9) = 0LL,
              is_mul_ok(v10, 0x218uLL))
          && (int)CTCoAllocPolicy::Alloc((void *)v10, 1, 536 * v10, (void **)this + 9) >= 0 )
        {
          cchValueName = 260;
          v12 = 0;
          for ( cbData[0] = 78; v12 < *((_DWORD *)this + 16); cbData[0] = 78 )
          {
            if ( RegEnumValueW(hKey, v12, ValueName, &cchValueName, 0LL, Type, (LPBYTE)Data, cbData) )
              break;
            v13 = 536LL * v12;
            StringCchCopyW((unsigned __int16 *)(v13 + *v11 + 16LL), 0x104uLL, ValueName);
            SHCLSIDFromString(Data, (CLSID *)(v13 + *v11));
            ++v12;
            cchValueName = 260;
          }
        }
        else
        {
          *((_DWORD *)this + 16) = 0;
        }
        RegCloseKey(hKey);
      }
      PSPropertyBag_ReadGUID(propBag, L"DefaultView", (GUID *)this + 5);
      if ( !RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FolderTypes",
              0,
              0x20019u,
              &v25) )
      {
        if ( (int)SHCreatePropertyBagOnRegKey(phkResult, a2, 0LL, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, cbData) >= 0 )
        {
          PSPropertyBag_ReadGUID(*(IPropertyBag **)cbData, L"DefaultView", (GUID *)this + 5);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)cbData + 16LL))(*(_QWORD *)cbData);
        }
        RegCloseKey(v25);
      }
      TopViews = CFolderTypeDescription::_LoadTopViews(this, a2, a3);
      v15 = propBag;
      v6 = TopViews;
      *((_BYTE *)this + 1192) = TopViews >= 0;
      ((void (__fastcall *)(IPropertyBag *))v15->lpVtbl->Release)(v15);
    }
    RegCloseKey(phkResult);
  }
  return (unsigned int)v6;
}
