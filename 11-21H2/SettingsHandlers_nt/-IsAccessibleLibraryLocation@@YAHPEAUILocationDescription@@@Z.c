/*
 * XREFs of ?IsAccessibleLibraryLocation@@YAHPEAUILocationDescription@@@Z @ 0x1800FC850
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x1800F93CC (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x1800FE2BC (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_BOOL8 __fastcall IsAccessibleLibraryLocation(struct ILocationDescription *a1)
{
  BOOL v1; // ebx
  unsigned __int16 *v2; // rdx
  unsigned int v3; // r8d
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v7; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT propvar; // [rsp+28h] [rbp-48h] BYREF
  GUID pguid; // [rsp+40h] [rbp-30h] BYREF
  struct _GUID v10; // [rsp+50h] [rbp-20h] BYREF

  v7 = 0LL;
  v1 = 1;
  if ( (*(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL))(
         a1,
         &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
         &v7) >= 0
    && (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v7 + 24LL))(
         v7,
         L"MachineGUID",
         &propvar) >= 0
    && propvar.vt )
  {
    if ( PropVariantToGUID(&propvar, &pguid) >= 0
      && (*(_QWORD *)&pguid.Data1 != *(_QWORD *)&GUID_NULL.Data1 || *(_QWORD *)pguid.Data4 != *(_QWORD *)GUID_NULL.Data4)
      && (int)SHGetMachineGUID(&v10, v2, v3) >= 0 )
    {
      v4 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&v10.Data1;
      if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&v10.Data1 )
        v4 = *(_QWORD *)pguid.Data4 - *(_QWORD *)v10.Data4;
      v1 = v4 == 0;
    }
    PropVariantClear(&propvar);
  }
  v5 = v7;
  if ( v7 )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v1;
}
