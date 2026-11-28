/*
 * XREFs of ?IsSearchConnector@@YAHPEAUIShellItem@@@Z @ 0x1803A8418
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x1803A7DBC (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 *     ?_StartMenuOrSearchConnectorSQMMatchFromItem@@YAIPEAUIShellItem@@PEAUIUnknown@@@Z @ 0x180596A20 (-_StartMenuOrSearchConnectorSQMMatchFromItem@@YAIPEAUIShellItem@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z @ 0x1800B9148 (-IShellItem_IsContainerFile@@YAHPEAUIShellItem@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSearchConnector(struct IShellItem *a1)
{
  unsigned int v2; // ebx
  __int64 v4; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v5[16]; // [rsp+38h] [rbp-20h] BYREF

  v2 = 0;
  if ( (unsigned int)IShellItem_IsContainerFile(a1)
    && ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v4) >= 0 )
  {
    LOBYTE(v2) = (*(int (__fastcall **)(__int64, __int64, const wchar_t *, _BYTE *))(*(_QWORD *)v4 + 40LL))(
                   v4,
                   2168913922LL,
                   L"LibraryDescriptionHandler",
                   v5) >= 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v2;
}
