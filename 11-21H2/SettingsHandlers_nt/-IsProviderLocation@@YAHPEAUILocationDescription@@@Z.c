/*
 * XREFs of ?IsProviderLocation@@YAHPEAUILocationDescription@@@Z @ 0x1800FCC10
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x1800F93CC (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsProviderLocation(struct ILocationDescription *a1)
{
  __int64 v1; // rax
  unsigned int v2; // ebx
  HRESULT v3; // edi
  __int64 v5; // [rsp+20h] [rbp-48h] BYREF
  PROPVARIANT propvar; // [rsp+28h] [rbp-40h] BYREF
  GUID pguid; // [rsp+40h] [rbp-28h] BYREF

  v1 = *(_QWORD *)a1;
  pguid = GUID_NULL;
  v2 = 0;
  if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(v1 + 192))(
         a1,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v5) >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v5 + 24LL))(
           v5,
           L"clsid",
           &propvar);
    if ( v3 >= 0 )
    {
      v3 = PropVariantToGUID(&propvar, &pguid);
      PropVariantClear(&propvar);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    if ( v3 >= 0
      && (*(_QWORD *)&pguid.Data1 != *(_QWORD *)&GUID_NULL.Data1 || *(_QWORD *)pguid.Data4 != *(_QWORD *)GUID_NULL.Data4) )
    {
      return 1;
    }
  }
  return v2;
}
