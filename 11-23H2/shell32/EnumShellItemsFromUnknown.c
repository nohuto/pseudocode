/*
 * XREFs of EnumShellItemsFromUnknown @ 0x1802A23DC
 * Callers:
 *     ?_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ @ 0x18055D41C (-_MoveCopyHIDA@CFSDropTargetHelper@@AEAAXXZ.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800AFA10 (SHGetIDListFromObject.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     EnumShellItemsFromHDROPDataObject @ 0x1802A2160 (EnumShellItemsFromHDROPDataObject.c)
 *     EnumShellItemsFromHIDADataObject @ 0x1802A2290 (EnumShellItemsFromHIDADataObject.c)
 */

__int64 __fastcall EnumShellItemsFromUnknown(IUnknown *punk, void **a2)
{
  int v4; // ebx
  int v5; // eax
  struct IDataObject *v6; // rcx
  int v7; // eax
  struct IDataObject *v9; // [rsp+20h] [rbp-30h] BYREF
  struct IDataObject *v10; // [rsp+28h] [rbp-28h] BYREF
  struct IDataObject *v11; // [rsp+30h] [rbp-20h] BYREF
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp-18h] BYREF

  *a2 = 0LL;
  v4 = ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))punk->lpVtbl->QueryInterface)(
         punk,
         &GUID_70629033_e363_4a28_a567_0db78006e6d7,
         a2);
  if ( v4 < 0 )
  {
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IDataObject **))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
           &v9) >= 0 )
    {
      v5 = ((__int64 (__fastcall *)(struct IDataObject *, void **))v9->lpVtbl->DAdvise)(v9, a2);
      v6 = v9;
      v4 = v5;
LABEL_10:
      ((void (__fastcall *)(struct IDataObject *))v6->lpVtbl->Release)(v6);
      return (unsigned int)v4;
    }
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IDataObject **))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_d0191542_7954_4908_bc06_b2360bbe45ba,
           &v11) >= 0 )
    {
      v7 = EnumShellItemsFromEnumFullIdList(v11, a2);
      v6 = v11;
      v4 = v7;
      goto LABEL_10;
    }
    if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, struct IDataObject **))punk->lpVtbl->QueryInterface)(
           punk,
           &GUID_0000010e_0000_0000_c000_000000000046,
           &v10) >= 0 )
    {
      v4 = EnumShellItemsFromHIDADataObject(v10, a2);
      if ( v4 < 0 )
        v4 = EnumShellItemsFromHDROPDataObject((__int64 *)v10, a2);
      v6 = v10;
      goto LABEL_10;
    }
    v4 = SHGetIDListFromObject(punk, &ppidl);
    if ( v4 >= 0 )
    {
      v4 = STORAGE_SHCreateShellItemArrayFromIDLists(1LL, &ppidl, &v9);
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(struct IDataObject *, void **))v9->lpVtbl->DAdvise)(v9, a2);
        ((void (__fastcall *)(struct IDataObject *))v9->lpVtbl->Release)(v9);
      }
      CoTaskMemFree(ppidl);
    }
  }
  return (unsigned int)v4;
}
