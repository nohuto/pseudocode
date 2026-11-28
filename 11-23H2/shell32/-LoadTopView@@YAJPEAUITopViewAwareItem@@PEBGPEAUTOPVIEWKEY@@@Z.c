/*
 * XREFs of ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z @ 0x18032F68C
 * Callers:
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z @ 0x18032BCA8 (-ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180055870 (SHCLSIDFromString.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     GetRootLibraryFromItemOrSearch @ 0x1801DCC86 (GetRootLibraryFromItemOrSearch.c)
 *     SHGetTopViewDescription @ 0x1802975E0 (SHGetTopViewDescription.c)
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z @ 0x18032BAB8 (-ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z.c)
 *     ?IsBasicLibrary@@YAHPEAUIShellItem@@@Z @ 0x18032E8D4 (-IsBasicLibrary@@YAHPEAUIShellItem@@@Z.c)
 *     ?IsEnabledTopView@@YAHAEBU_GUID@@H@Z @ 0x18032E9D4 (-IsEnabledTopView@@YAHAEBU_GUID@@H@Z.c)
 */

__int64 __fastcall LoadTopView(struct ITopViewAwareItem *a1, const unsigned __int16 *a2, struct _GUID *a3)
{
  int Str; // ebx
  int v7; // eax
  DWORD v9[2]; // [rsp+30h] [rbp-D0h] BYREF
  IPropertyBag *propBag; // [rsp+38h] [rbp-C8h] BYREF
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-B8h] BYREF
  int v13; // [rsp+50h] [rbp-B0h] BYREF
  GUID rguid1; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR value[40]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR psz[40]; // [rsp+C0h] [rbp-40h] BYREF

  Str = (*(__int64 (__fastcall **)(struct ITopViewAwareItem *, IUnknown **))(*(_QWORD *)a1 + 48LL))(a1, &punk);
  if ( Str >= 0 )
  {
    Str = SHGetIDListFromObject(punk, &ppidl);
    if ( Str >= 0 )
    {
      Str = SHGetViewStatePropertyBag(ppidl, a2, 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
      if ( Str >= 0 )
      {
        Str = PSPropertyBag_ReadStr(propBag, L"TV_FolderType", value, 39);
        if ( Str >= 0 )
        {
          Str = SHCLSIDFromString(value, a3);
          if ( Str >= 0 )
          {
            if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, DWORD *))punk->lpVtbl[1].QueryInterface)(
                   punk,
                   0LL,
                   &BHID_SFObject,
                   &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
                   v9) < 0 )
              goto LABEL_11;
            if ( (*(int (__fastcall **)(_QWORD, GUID *))(**(_QWORD **)v9 + 24LL))(*(_QWORD *)v9, &rguid1) >= 0
              && !IsEqualGUID(&rguid1, a3) )
            {
              Str = -2147467259;
            }
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v9 + 16LL))(*(_QWORD *)v9);
            if ( Str >= 0 )
            {
LABEL_11:
              Str = PSPropertyBag_ReadStr(propBag, L"TV_TopViewID", psz, 39);
              if ( Str >= 0 )
              {
                Str = SHCLSIDFromString(psz, a3 + 1);
                if ( Str >= 0 )
                {
                  if ( (int)GetRootLibraryFromItemOrSearch(punk, (IUnknown **)v9) < 0 )
                    goto LABEL_17;
                  v7 = IsBasicLibrary(*(struct IShellItem **)v9);
                  if ( !(unsigned int)IsEnabledTopView(a3 + 1, v7) )
                    Str = -2147467259;
                  (*(void (**)(void))(**(_QWORD **)v9 + 16LL))();
                  if ( Str >= 0 )
                  {
LABEL_17:
                    Str = PSPropertyBag_ReadDWORD(propBag, L"TV_TopViewVersion", v9);
                    if ( Str >= 0 )
                    {
                      Str = SHGetTopViewDescription(
                              a3,
                              (__int64)&GUID_fe812157_522c_46cb_8d53_6efe3dce2c46,
                              (__int64)&rguid1);
                      if ( Str >= 0 )
                      {
                        Str = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)&rguid1.Data1 + 176LL))(
                                *(_QWORD *)&rguid1.Data1,
                                &v13);
                        if ( Str >= 0 && v9[0] != v13 )
                          ClearViewSettingsForTopView(a1, a2, (const struct TOPVIEWKEY *)a3);
                        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&rguid1.Data1 + 16LL))(*(_QWORD *)&rguid1.Data1);
                      }
                    }
                  }
                }
              }
            }
          }
        }
        ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      }
      CoTaskMemFree(ppidl);
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return (unsigned int)Str;
}
