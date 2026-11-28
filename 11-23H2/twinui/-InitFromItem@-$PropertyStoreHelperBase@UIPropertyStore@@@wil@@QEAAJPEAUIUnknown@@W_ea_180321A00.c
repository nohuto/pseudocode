/*
 * XREFs of ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x180321A00
 * Callers:
 *     ?IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z @ 0x180321D70 (-IsItemUnderStorageProvider@@YA_NPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
        __int64 *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rbx
  int v5; // ebx
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, __int64, GUID *, __int64 *); // rdi
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  v9 = 0LL;
  v4 = **a2;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  v5 = v4(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v9);
  if ( v5 >= 0 )
  {
    v6 = v9;
    v7 = *(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64 *))(*(_QWORD *)v9 + 64LL);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(a1);
    v5 = v7(v6, 8LL, &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a1);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
  return (unsigned int)v5;
}
