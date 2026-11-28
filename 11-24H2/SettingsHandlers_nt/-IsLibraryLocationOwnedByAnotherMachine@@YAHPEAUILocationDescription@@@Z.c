/*
 * XREFs of ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x18016367C
 * Callers:
 *     ?CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE_FLAGS@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEBGPEAPEAUIScope@@@Z @ 0x18015FAE8 (-CreateScopeFromLibraryDescription@@YAJPEAUILibraryDescription@@PEAUIShellItem@@1W4LIBRARY_SCOPE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004E0F0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x18005A000 (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x180165B7C (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  if ( v3(a1, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v9) >= 0 )
  {
    memset(&propvar, 0, sizeof(propvar));
    if ( (*(int (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v9 + 24LL))(
           v9,
           L"MachineGUID",
           &propvar) >= 0 )
    {
      if ( propvar.vt )
      {
        pguid = 0LL;
        if ( PropVariantToGUID(&propvar, &pguid) >= 0 )
        {
          v6 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
          if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
            v6 = *(_QWORD *)pguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
          if ( v6 )
          {
            v12 = 0LL;
            if ( (int)SHGetMachineGUID(&v12, v4, v5) >= 0 )
            {
              v7 = *(_QWORD *)&pguid.Data1 - *(_QWORD *)&v12.Data1;
              if ( *(_QWORD *)&pguid.Data1 == *(_QWORD *)&v12.Data1 )
                v7 = *(_QWORD *)pguid.Data4 - *(_QWORD *)v12.Data4;
              LOBYTE(v2) = v7 != 0;
            }
          }
        }
        PropVariantClear(&propvar);
      }
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(&v9);
  return v2;
}
