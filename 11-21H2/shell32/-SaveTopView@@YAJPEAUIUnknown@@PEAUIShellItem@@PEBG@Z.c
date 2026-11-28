/*
 * XREFs of ?SaveTopView@@YAJPEAUIUnknown@@PEAUIShellItem@@PEBG@Z @ 0x1802DE5A4
 * Callers:
 *     ?_SaveTopView@CExplorerBrowser@@AEAAXXZ @ 0x1802E1DC4 (-_SaveTopView@CExplorerBrowser@@AEAAXXZ.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180081DA0 (SHCLSIDFromString.c)
 *     SHGetIDListFromObject @ 0x18008C5A0 (SHGetIDListFromObject.c)
 *     ?_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z @ 0x1800C1B90 (-_GetOrCreateFolderTypeDescription@@YAJU_GUID@@AEBU1@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetTopViewDescription @ 0x180254D60 (SHGetTopViewDescription.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x1802D9128 (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 *     ?IsFilteredSet@@YAHPEAUIShellItem@@@Z @ 0x1802DC5F0 (-IsFilteredSet@@YAHPEAUIShellItem@@@Z.c)
 *     SaveTopViewSettings @ 0x180329900 (SaveTopViewSettings.c)
 */

__int64 __fastcall SaveTopView(struct IUnknown *a1, struct IShellItem *a2, const unsigned __int16 *a3)
{
  int v6; // ebx
  DWORD v7; // edi
  PWSTR v8; // rcx
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  PWSTR value; // [rsp+38h] [rbp-C8h] BYREF
  PWSTR v12; // [rsp+40h] [rbp-C0h] BYREF
  struct ITopViewAwareItem *v13; // [rsp+48h] [rbp-B8h] BYREF
  void *v14; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v15; // [rsp+58h] [rbp-A8h] BYREF
  LPITEMIDLIST ppidl; // [rsp+60h] [rbp-A0h] BYREF
  IUnknown *punk[2]; // [rsp+70h] [rbp-90h] BYREF
  DWORD v18; // [rsp+80h] [rbp-80h] BYREF
  int v19; // [rsp+84h] [rbp-7Ch] BYREF
  int v20; // [rsp+88h] [rbp-78h] BYREF
  CLSID v21; // [rsp+90h] [rbp-70h] BYREF
  CLSID v22; // [rsp+A0h] [rbp-60h] BYREF
  CLSID v23; // [rsp+B0h] [rbp-50h] BYREF
  CLSID v24; // [rsp+C0h] [rbp-40h]
  CLSID pclsid; // [rsp+D0h] [rbp-30h] BYREF
  CLSID v26; // [rsp+E0h] [rbp-20h] BYREF
  WCHAR pszStr2[40]; // [rsp+F0h] [rbp-10h] BYREF
  WCHAR v28[40]; // [rsp+140h] [rbp+40h] BYREF

  v13 = 0LL;
  if ( !(unsigned int)IsFilteredSet(a2) )
  {
    v6 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, struct ITopViewAwareItem **))a2->lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v13);
    if ( v6 < 0 )
      return (unsigned int)v6;
    v6 = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, CLSID *))(*(_QWORD *)v13 + 24LL))(v13, &v21);
    if ( v6 < 0
      || (*(CLSID *)punk = v21,
          v6 = _GetOrCreateFolderTypeDescription((struct _GUID *)punk, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v14),
          v6 < 0) )
    {
LABEL_37:
      (*(void (__fastcall **)(struct ITopViewAwareItem *))(*(_QWORD *)v13 + 16LL))(v13);
      return (unsigned int)v6;
    }
    v7 = 0;
    v18 = 0;
    v23 = v21;
    v24 = v22;
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v14 + 104LL))(v14, &v19) >= 0 && v19 == 1 )
    {
      SaveTopViewSettings(a1);
      v7 = v18;
    }
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v14 + 96LL))(v14, &v20) >= 0 && v20 == 1 )
    {
      v6 = (*(__int64 (__fastcall **)(void *, CLSID *))(*(_QWORD *)v14 + 168LL))(v14, &v22);
      goto LABEL_35;
    }
    v6 = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, IUnknown **))(*(_QWORD *)v13 + 48LL))(v13, punk);
    if ( v6 < 0 )
    {
LABEL_35:
      (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      if ( v7 )
        ClearViewSettingsForTopView(v13, a3, (const struct TOPVIEWKEY *)&v23);
      goto LABEL_37;
    }
    v6 = SHGetIDListFromObject(punk[0], &ppidl);
    if ( v6 < 0 )
    {
LABEL_34:
      ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
      goto LABEL_35;
    }
    propBag = 0LL;
    if ( !a3 )
    {
      v6 = -2147467259;
      goto LABEL_33;
    }
    v6 = SHGetViewStatePropertyBag(ppidl, a3, 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
    if ( v6 < 0 )
    {
LABEL_33:
      CoTaskMemFree(ppidl);
      goto LABEL_34;
    }
    value = 0LL;
    v12 = 0LL;
    PSPropertyBag_ReadStrAlloc(propBag, L"TV_FolderType", &value);
    PSPropertyBag_ReadStrAlloc(propBag, L"TV_TopViewID", &v12);
    SHStringFromGUIDW(&v21, pszStr2, 39LL);
    SHStringFromGUIDW(&v22, v28, 39LL);
    v6 = PSPropertyBag_WriteStr(propBag, L"TV_FolderType", pszStr2);
    if ( v6 >= 0 )
    {
      v6 = PSPropertyBag_WriteStr(propBag, L"TV_TopViewID", v28);
      if ( v6 >= 0 )
      {
        v6 = SHGetTopViewDescription(&v21, (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46, (__int64)&v15);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, DWORD *))(*(_QWORD *)v15 + 176LL))(v15, &v18);
          if ( v6 >= 0 )
            v6 = PSPropertyBag_WriteDWORD(propBag, L"TV_TopViewVersion", v18);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
          if ( v6 >= 0 && v19 == 1 )
          {
            v8 = value;
            if ( !value || !v12 )
              goto LABEL_31;
            if ( (StrCmpICW(value, pszStr2) || StrCmpICW(v12, v28))
              && SHCLSIDFromString(value, &pclsid) >= 0
              && SHCLSIDFromString(v12, &v26) >= 0 )
            {
              v7 = 1;
              v23 = pclsid;
              v24 = v26;
            }
          }
        }
      }
    }
    v8 = value;
LABEL_31:
    CoTaskMemFree(v8);
    CoTaskMemFree(v12);
    ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    goto LABEL_33;
  }
  return (unsigned int)-2147467259;
}
