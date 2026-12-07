/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_5a5c57d64e6e4428b4f3cbe00f411a17_@@V?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_load@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursProfile@Notifications@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??$validate_cloud_store_data_reference@UQuietHoursProfile@Notifications@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietHoursProfile@Notifications@Data@Windows@@@Platform@Data@Windows@@@Z
 *     ??1?$cloud_store_data@UQuietHoursProfile@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4QuietHoursProfile@Notifications@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z
 *     __security_check_cookie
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
  __int64 v10; // [rsp+88h] [rbp-78h] BYREF
  char v11; // [rsp+90h] [rbp-70h]
  char v12; // [rsp+91h] [rbp-6Fh]
  int v13; // [rsp+94h] [rbp-6Ch]
  char v14; // [rsp+98h] [rbp-68h]
  const void *v15[12]; // [rsp+A0h] [rbp-60h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Notifications::QuietHoursProfile>(
    (__int64 *)v15,
    **(_QWORD ***)(v5 + 16),
    a3,
    a4);
  wil::cloud_store::call_load<Windows::Data::Notifications::QuietHoursProfile>(
    *(_QWORD *)v5,
    (__int64)v8,
    (const WCHAR *)v15,
    **(_DWORD **)(v5 + 8),
    (_QWORD *)(v5 + 24));
  wil::cloud_store::validated_data_reference::~validated_data_reference(v15);
  v6 = *(_QWORD *)(a1 + 16);
  Windows::Data::Notifications::QuietHoursProfile::operator=(v6, (__int64)v8);
  *(_QWORD *)(v6 + 72) = v9;
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
    (__int64 *)(v6 + 80),
    &v10);
  *(_BYTE *)(v6 + 88) = v11;
  *(_BYTE *)(v6 + 89) = v12;
  *(_DWORD *)(v6 + 92) = v13;
  *(_BYTE *)(v6 + 96) = v14;
  wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursProfile>((Windows::Data::Notifications::QuietHoursProfile *)v8);
  return 0LL;
}
