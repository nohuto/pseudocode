/*
 * XREFs of ??$As@UIShellItemArray@@@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F5EE8
 * Callers:
 *     ?GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1802FD400 (-GetItemObject@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180300470 (-Items@CAppInstanceView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?v_ProtectFileToIdentity@CFilePickerController@@MEAAJPEAUIShellItem@@PEBG@Z @ 0x180344F90 (-v_ProtectFileToIdentity@CFilePickerController@@MEAAJPEAUIShellItem@@PEBG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IObjectCollection>::As<IShellItemArray>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, __int64 *),
        __int64 *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, GUID *, __int64 *); // rsi
  __int64 (__fastcall *v4)(_QWORD, GUID *, __int64 *); // rdi

  v3 = *a1;
  v4 = ***a1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return v4(v3, &GUID_b63ea76d_1f85_456f_a19c_48159efa858b, a2);
}
