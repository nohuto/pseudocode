/*
 * XREFs of ?_DoDropOnClsid@@YAJAEBU_GUID@@W4EXTCOCREATEFLAGS@@PEAUIUnknown@@PEAUIShellItemArray@@@Z @ 0x1803110DC
 * Callers:
 *     ?_OnEmail@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180313410 (-_OnEmail@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHSimulateDropOnClsid @ 0x1802A6690 (SHSimulateDropOnClsid.c)
 *     ?SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z @ 0x18030F7E4 (-SHGetItemArrayOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAU2@@Z.c)
 */

__int64 __fastcall _DoDropOnClsid(__int64 a1, __int64 a2, struct IUnknown *a3, struct IShellItemArray *a4)
{
  int v5; // ebx
  struct IDataObject *v7; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+38h] [rbp-20h] BYREF

  v5 = SHGetItemArrayOfSelection(a3, a4, 1, &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, struct IDataObject **))(*(_QWORD *)v8 + 24LL))(
           v8,
           0LL,
           &BHID_DataObject,
           &GUID_0000010e_0000_0000_c000_000000000046,
           &v7);
    if ( v5 >= 0 )
    {
      v5 = SHSimulateDropOnClsid(&CLSID_MailRecipient, 2u, a3, v7);
      ((void (__fastcall *)(struct IDataObject *))v7->lpVtbl->Release)(v7);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v5;
}
