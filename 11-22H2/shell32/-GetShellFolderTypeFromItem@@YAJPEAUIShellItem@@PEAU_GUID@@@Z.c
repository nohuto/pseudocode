/*
 * XREFs of ?GetShellFolderTypeFromItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x1800354E4
 * Callers:
 *     ?GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLayoutDefinition@@@Z @ 0x1800334AC (-GetLayoutDefinitionFromItem@@YAJW4GETLAYOUTREASON@@PEAUIShellItem@@PEAUHWND__@@PEAPEAUIFrameLay.c)
 *     ?GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z @ 0x1801ABF12 (-GetShellFolderType@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAU_GUID@@@Z.c)
 *     ?_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z @ 0x180650D8C (-_GetSQMIDForFolderTypeContainerFromItem@SQM@@YAIPEAUIShellItem@@@Z.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x180075A20 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHGetFolderTypeFromCanonicalName @ 0x1802974F0 (SHGetFolderTypeFromCanonicalName.c)
 *     ?GetPerceivedTypeFromItem@@YAJPEAUIShellItem@@PEAW4tagPERCEIVED@@@Z @ 0x18032E4CC (-GetPerceivedTypeFromItem@@YAJPEAUIShellItem@@PEAW4tagPERCEIVED@@@Z.c)
 *     ?GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z @ 0x18032E65C (-GetShellFolderTypeFromRegistry@@YAJPEAUIShellFolder@@PEAU_GUID@@@Z.c)
 */

__int64 __fastcall GetShellFolderTypeFromItem(IUnknown *a1, struct _GUID *a2)
{
  HRESULT Str; // ebx
  GUID v6; // xmm0
  IPropertyBag *propBag; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  struct _GUID v10; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR value[264]; // [rsp+70h] [rbp-90h] BYREF

  if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl[1].QueryInterface)(
         a1,
         0LL,
         &BHID_SFViewObject,
         &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
         &v9) < 0 )
    goto LABEL_31;
  Str = (*(__int64 (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v9 + 24LL))(v9, &v10);
  if ( Str >= 0 )
    *a2 = v10;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( Str < 0 )
  {
LABEL_31:
    if ( SHGetIDListFromObject(a1, &ppidl) < 0 )
      goto LABEL_32;
    Str = SHGetViewStatePropertyBag(ppidl, L"Shell", 5u, &GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)&propBag);
    if ( Str >= 0 )
    {
      if ( PSPropertyBag_ReadStr(propBag, L"FolderType", value, 260) >= 0
        || (Str = PSPropertyBag_ReadStr(propBag, L"SniffedFolderType", value, 260), Str >= 0) )
      {
        Str = SHGetFolderTypeFromCanonicalName(value, a2);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
    }
    CoTaskMemFree(ppidl);
    if ( Str < 0 )
    {
LABEL_32:
      if ( ((int (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, IPropertyBag **))a1->lpVtbl[1].QueryInterface)(
             a1,
             0LL,
             &BHID_SFObject,
             &GUID_000214e6_0000_0000_c000_000000000046,
             &propBag) < 0 )
        goto LABEL_19;
      if ( ((__int64 (__fastcall *)(IPropertyBag *, GUID *, LPITEMIDLIST *))propBag->lpVtbl->QueryInterface)(
             propBag,
             &GUID_053b4a86_0dc9_40a3_b7ed_bc6a2e951f48,
             &ppidl) < 0
        || (Str = (*(__int64 (__fastcall **)(LPITEMIDLIST, struct _GUID *))(*(_QWORD *)&ppidl->mkid.cb + 24LL))(
                    ppidl,
                    a2),
            (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl),
            Str < 0) )
      {
        Str = GetShellFolderTypeFromRegistry((struct IShellFolder *)propBag, a2);
      }
      ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
      if ( Str < 0 )
      {
LABEL_19:
        Str = 0;
        LODWORD(propBag) = 0;
        GetPerceivedTypeFromItem((struct IShellItem *)a1, (enum tagPERCEIVED *)&propBag);
        switch ( (_DWORD)propBag )
        {
          case 0xFFFFFFFF:
            v6 = FOLDERTYPEID_Generic;
            break;
          case 2:
            v6 = FOLDERTYPEID_Pictures;
            break;
          case 3:
            v6 = FOLDERTYPEID_Music;
            break;
          case 6:
            v6 = FOLDERTYPEID_Documents;
            break;
          default:
            return (unsigned int)-2147467259;
        }
        *a2 = v6;
      }
    }
  }
  return (unsigned int)Str;
}
