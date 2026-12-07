/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$call_load@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z
 *     ??$validate_cloud_store_data_reference@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietMoment@Notifications@Data@Windows@@@Platform@Data@Windows@@@Z
 *     ??1?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::functor_wrapper_other<_lambda_2c78266f0651f40579b05d0ff1285177_ &,wil::cloud_store_data<Windows::Data::Notifications::QuietMoment>>::Run(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rbx
  __int64 v6; // rbx
  _BYTE v8[8]; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v9[6]; // [rsp+48h] [rbp-B8h] BYREF
  int v10; // [rsp+78h] [rbp-88h]
  __int64 v11; // [rsp+7Ch] [rbp-84h]
  __int64 v12; // [rsp+88h] [rbp-78h]
  __int64 v13; // [rsp+90h] [rbp-70h] BYREF
  char v14; // [rsp+98h] [rbp-68h]
  char v15; // [rsp+99h] [rbp-67h]
  int v16; // [rsp+9Ch] [rbp-64h]
  char v17; // [rsp+A0h] [rbp-60h]
  const void *v18[12]; // [rsp+B0h] [rbp-50h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Notifications::QuietMoment>(
    (__int64 *)v18,
    **(_QWORD ***)(v5 + 16),
    a3,
    a4);
  wil::cloud_store::call_load<Windows::Data::Notifications::QuietMoment>(
    *(_QWORD *)v5,
    (__int64)v8,
    (const WCHAR *)v18,
    **(_DWORD **)(v5 + 8),
    (_QWORD *)(v5 + 24));
  wil::cloud_store::validated_data_reference::~validated_data_reference(v18);
  v6 = *(_QWORD *)(a1 + 16);
  *(_BYTE *)v6 = v8[0];
  *(_BYTE *)(v6 + 1) = v8[1];
  std::wstring::operator=((_QWORD *)(v6 + 8), v9);
  *(_QWORD *)(v6 + 40) = v9[4];
  *(_QWORD *)(v6 + 48) = v9[5];
  *(_DWORD *)(v6 + 56) = v10;
  *(_QWORD *)(v6 + 60) = v11;
  *(_QWORD *)(v6 + 72) = v12;
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
    (__int64 *)(v6 + 80),
    &v13);
  *(_BYTE *)(v6 + 88) = v14;
  *(_BYTE *)(v6 + 89) = v15;
  *(_DWORD *)(v6 + 92) = v16;
  *(_BYTE *)(v6 + 96) = v17;
  wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>((__int64)v8);
  return 0LL;
}
