/*
 * XREFs of ?SetIncludeNonFileSystemLocationsInLibrary@@YAJPEAUIUnknown@@H@Z @ 0x180646AB4
 * Callers:
 *     WrapLocationWithLibraryDescription @ 0x180646C64 (WrapLocationWithLibraryDescription.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SetIncludeNonFileSystemLocationsInLibrary(struct IUnknown *a1)
{
  int v1; // ebx
  __int64 v3; // [rsp+30h] [rbp+8h] BYREF

  v1 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_86187c37_e662_4d1e_a122_7478676d7e6e,
         &v3);
  if ( v1 >= 0 )
  {
    v1 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v3 + 88LL))(v3, 4LL, 4LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v1;
}
