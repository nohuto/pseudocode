/*
 * XREFs of ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x18027E418
 * Callers:
 *     ?GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z @ 0x18027D96C (-GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?SetForceDownload@@YAJPEAUIShellItem@@_N@Z @ 0x180280814 (-SetForceDownload@@YAJPEAUIShellItem@@_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyStoreHelperBase<IPropertyStore>::InitFromItem(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64 *))
{
  int v3; // ebx
  __int64 v5; // [rsp+48h] [rbp+10h] BYREF

  v3 = (**a2)(a2, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v5);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, GUID *, __int64))(*(_QWORD *)v5 + 64LL))(
           v5,
           4LL,
           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
           a1);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v3;
}
