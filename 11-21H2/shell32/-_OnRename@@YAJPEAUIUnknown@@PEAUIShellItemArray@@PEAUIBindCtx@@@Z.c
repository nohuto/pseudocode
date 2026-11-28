/*
 * XREFs of ?_OnRename@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802BB7A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _OnRename(struct IUnknown *a1, struct IShellItemArray *a2, struct IBindCtx *a3)
{
  HRESULT v3; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v3 = IUnknown_QueryService(a1, &IID_IFolderView, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, &ppvOut);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 328LL))(ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v3;
}
