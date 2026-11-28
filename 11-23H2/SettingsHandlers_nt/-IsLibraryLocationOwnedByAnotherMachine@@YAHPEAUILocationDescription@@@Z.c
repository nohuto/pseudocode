/*
 * XREFs of ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x18010C6C0
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x18010850C (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x18010EE8C (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall IsLibraryLocationOwnedByAnotherMachine(struct ILocationDescription *a1)
{
  unsigned int v2; // esi
  int (__fastcall *v3)(struct ILocationDescription *, GUID *, __int64 *); // rbx
  unsigned __int16 *v4; // rdx
  unsigned int v5; // r8d
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-50h] BYREF
  PROPVARIANT propvar; // [rsp+28h] [rbp-48h] BYREF
  GUID pguid; // [rsp+40h] [rbp-30h] BYREF
  struct _GUID v12; // [rsp+50h] [rbp-20h] BYREF

  v2 = 0;
  v9 = 0LL;
  v3 = *(int (__fastcall **)(struct ILocationDescription *, GUID *, __int64 *))(*(_QWORD *)a1 + 176LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  if ( v3(a1, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v9) >= 0
    && (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v9 + 24LL))(
         v9,
         L"MachineGUID",
         &propvar) >= 0
    && propvar.vt )
  {
    if ( PropVariantToGUID(&propvar, &pguid) >= 0 )
    {
      v6 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v6 = *(_QWORD *)pguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( v6 && (int)SHGetMachineGUID(&v12, v4, v5) >= 0 )
      {
        v7 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&v12.Data1;
        if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&v12.Data1 )
          v7 = *(_QWORD *)pguid.Data4 - *(_QWORD *)v12.Data4;
        LOBYTE(v2) = v7 != 0;
      }
    }
    PropVariantClear(&propvar);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return v2;
}
