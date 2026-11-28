/*
 * XREFs of ?IsLibraryLocationOwnedByAnotherMachine@@YAHPEAUILocationDescription@@@Z @ 0x180321F34
 * Callers:
 *     ?GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z @ 0x18032015C (-GetDefaultSaveLocation@@YAJW4DSLFLAGS@@PEAUILibraryDescription@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetFailIfEmpty@PEBG@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVARIANT@@@Z @ 0x18031E480 (--$GetFailIfEmpty@PEBG@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEBAJPEBGPEAUtagPROPVA.c)
 *     ?SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z @ 0x18032319C (-SHGetMachineGUID@@YAJPEAU_GUID@@PEAGI@Z.c)
 */

// Hidden C++ exception states: #wind=1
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
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  if ( v3(a1, &GUID_71604b0f_97b0_4764_8577_2f13e98a1422, &v9) >= 0
    && (int)CPropertyStoreHelperBase<INamedPropertyStore>::GetFailIfEmpty<unsigned short const *>(
              &v9,
              (__int64)L"MachineGUID",
              &propvar) >= 0 )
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
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  return v2;
}
