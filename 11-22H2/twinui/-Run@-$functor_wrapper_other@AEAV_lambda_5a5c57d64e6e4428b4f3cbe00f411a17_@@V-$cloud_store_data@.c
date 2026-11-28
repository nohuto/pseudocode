/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_5a5c57d64e6e4428b4f3cbe00f411a17_@@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800D0B80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$call_load@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800CA67C (--$call_load@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_sto.c)
 *     ??$validate_cloud_store_data_reference@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800CE1F8 (--$validate_cloud_store_data_reference@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_sto.c)
 *     ??1?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800CE884 (--1-$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??4QuietHoursProfile@Notifications@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1800CEB4C (--4QuietHoursProfile@Notifications@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x1802973B8 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802974D0 (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_5a5c57d64e6e4428b4f3cbe00f411a17_ &,wil::cloud_store_data<Windows::Data::Notifications::QuietHoursProfile>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  _BYTE v8[72]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+80h] [rbp-80h]
  _BYTE v10[12]; // [rsp+88h] [rbp-78h] BYREF
  int v11; // [rsp+94h] [rbp-6Ch]
  char v12; // [rsp+98h] [rbp-68h]
  WCHAR v13[48]; // [rsp+A0h] [rbp-60h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Notifications::QuietHoursProfile>(
    (__int64)v13,
    **(_QWORD **)(v5 + 16),
    a3,
    a4);
  wil::cloud_store::call_load<Windows::Data::Notifications::QuietHoursProfile>(
    *(_QWORD *)v5,
    (__int64 (__fastcall *)(__int64, _QWORD, __int64, PVOID))v8,
    v13,
    **(_DWORD **)(v5 + 8),
    v5 + 24);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v13);
  v6 = *(_QWORD *)(a1 + 16);
  Windows::Data::Notifications::QuietHoursProfile::operator=(v6, (__int64)v8);
  *(_QWORD *)(v6 + 72) = v9;
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(v6 + 80, v10);
  *(_BYTE *)(v6 + 88) = v10[8];
  *(_BYTE *)(v6 + 89) = v10[9];
  *(_DWORD *)(v6 + 92) = v11;
  *(_BYTE *)(v6 + 96) = v12;
  wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>((Windows::Data::Notifications::QuietHoursProfile *)v8);
  return 0LL;
}
