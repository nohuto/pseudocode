/*
 * XREFs of SHCreateDataObjectFromShellItemsOrFolder @ 0x1802A4FC0
 * Callers:
 *     ?_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x180313730 (-_OnSendToCD@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHCreateDataObjectFromShellItemsOrFolder(IUnknown *punk, __int64 a2, __int64 a3, _QWORD *a4)
{
  HRESULT v7; // ebx
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  int v10; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  v10 = 0;
  if ( a2 && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 56LL))(a2, &v10) >= 0 && v10 )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, _QWORD *))(*(_QWORD *)a2 + 24LL))(
                           a2,
                           0LL,
                           &BHID_DataObject,
                           &GUID_0000010e_0000_0000_c000_000000000046,
                           a4);
  }
  else
  {
    v7 = IUnknown_QueryService(punk, &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, _QWORD *))(*(_QWORD *)ppvOut + 64LL))(
             ppvOut,
             2LL,
             &GUID_0000010e_0000_0000_c000_000000000046,
             a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v7;
}
