/*
 * XREFs of ?LoadTopView@@YAJPEAUITopViewAwareItem@@PEBGPEAUTOPVIEWKEY@@@Z
 * Callers:
 *     ?ConvertTopViewIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAPEAU1@@Z
 * Callees:
 *     ?ClearViewSettingsForTopView@@YAXPEAUITopViewAwareItem@@PEBGAEBUTOPVIEWKEY@@@Z
 *     ?IsBasicLibrary@@YAHPEAUIShellItem@@@Z
 *     ?IsEnabledTopView@@YAHAEBU_GUID@@H@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     GetRootLibraryFromItemOrSearch
 *     IsEqualGUID
 *     SHCLSIDFromString
 *     SHGetIDListFromObject
 *     SHGetTopViewDescription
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
  _QWORD v14[3]; // [rsp+58h] [rbp-A8h] BYREF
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
            {
              goto LABEL_11;
            }
            if ( (*(int (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)v9 + 24LL))(*(_QWORD *)v9, v14) >= 0
              && !IsEqualGUID(v14, a3) )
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
                  {
                    goto LABEL_17;
                  }
                  v7 = IsBasicLibrary(*(struct IShellItem **)v9);
                  if ( !(unsigned int)IsEnabledTopView(a3 + 1, v7) )
                  {
                    Str = -2147467259;
                  }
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
                              (__int64)v14);
                      if ( Str >= 0 )
                      {
                        Str = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v14[0] + 176LL))(v14[0], &v13);
                        if ( Str >= 0 && v9[0] != v13 )
                        {
                          ClearViewSettingsForTopView(a1, a2, (const struct TOPVIEWKEY *)a3);
                        }
                        (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v14[0] + 16LL))(v14[0]);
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
