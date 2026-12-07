/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_66888a197600b708b2c114d0674b3bfb_@@V?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@@details@wil@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_load@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??$validate_cloud_store_data_reference@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@Platform@Data@Windows@@@Z
 *     ??1?$cloud_store_data@UQuietHoursSettings@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_66888a197600b708b2c114d0674b3bfb_ &,wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  _BYTE v8[8]; // [rsp+40h] [rbp-69h] BYREF
  _QWORD v9[6]; // [rsp+48h] [rbp-61h] BYREF
  __int64 v10; // [rsp+78h] [rbp-31h] BYREF
  char v11; // [rsp+80h] [rbp-29h]
  char v12; // [rsp+81h] [rbp-28h]
  int v13; // [rsp+84h] [rbp-25h]
  char v14; // [rsp+88h] [rbp-21h]
  const void *v15[12]; // [rsp+90h] [rbp-19h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::DoNotDisturb::QuietHoursSettings>(
    (__int64 *)v15,
    **(_QWORD ***)(v5 + 16),
    a3,
    a4);
  wil::cloud_store::call_load<Windows::Data::DoNotDisturb::QuietHoursSettings>(
    *(_QWORD *)v5,
    (__int64)v8,
    (const WCHAR *)v15,
    **(_DWORD **)(v5 + 8),
    (_QWORD *)(v5 + 24));
  wil::cloud_store::validated_data_reference::~validated_data_reference(v15);
  v6 = *(_QWORD *)(a1 + 16);
  *(_BYTE *)v6 = v8[0];
  std::wstring::operator=((_QWORD *)(v6 + 8), v9);
  *(_QWORD *)(v6 + 40) = v9[4];
  *(_QWORD *)(v6 + 48) = v9[5];
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
    (__int64 *)(v6 + 56),
    &v10);
  *(_BYTE *)(v6 + 64) = v11;
  *(_BYTE *)(v6 + 65) = v12;
  *(_DWORD *)(v6 + 68) = v13;
  *(_BYTE *)(v6 + 72) = v14;
  wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietHoursSettings>((__int64)v8);
  return 0LL;
}
