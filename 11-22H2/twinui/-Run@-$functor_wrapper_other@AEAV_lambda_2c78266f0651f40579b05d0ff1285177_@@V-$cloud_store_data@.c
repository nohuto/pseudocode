/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_2c78266f0651f40579b05d0ff1285177_@@V?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@wil@@@details@wil@@UEAAJXZ @ 0x1800D0A50
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     ??$call_load@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@UQuietMoment@Notifications@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800CAFBC (--$call_load@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud_store_dat.c)
 *     ??$validate_cloud_store_data_reference@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil@@CA?AUvalidated_data_reference@01@PEBU?$ItemReference@UQuietMoment@Notifications@Data@Windows@@@Platform@Data@Windows@@@Z @ 0x1800CE588 (--$validate_cloud_store_data_reference@UQuietMoment@Notifications@Data@Windows@@@cloud_store@wil.c)
 *     ??1?$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ @ 0x1800CE8D8 (--1-$cloud_store_data@UQuietMoment@DoNotDisturb@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180232ACC (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1validated_data_reference@cloud_store@wil@@QEAA@XZ @ 0x1802973B8 (--1validated_data_reference@cloud_store@wil@@QEAA@XZ.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802974D0 (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@.c)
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
  _BYTE v9[32]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v10; // [rsp+68h] [rbp-98h]
  __int64 v11; // [rsp+70h] [rbp-90h]
  int v12; // [rsp+78h] [rbp-88h]
  __int64 v13; // [rsp+7Ch] [rbp-84h]
  __int64 v14; // [rsp+88h] [rbp-78h]
  _BYTE v15[12]; // [rsp+90h] [rbp-70h] BYREF
  int v16; // [rsp+9Ch] [rbp-64h]
  char v17; // [rsp+A0h] [rbp-60h]
  WCHAR v18[48]; // [rsp+B0h] [rbp-50h] BYREF

  v5 = *(_QWORD *)(a1 + 8);
  wil::cloud_store::validate_cloud_store_data_reference<Windows::Data::Notifications::QuietMoment>(
    (__int64)v18,
    **(_QWORD **)(v5 + 16),
    a3,
    a4);
  wil::cloud_store::call_load<Windows::Data::Notifications::QuietMoment>(
    *(_QWORD *)v5,
    (__int64 (__fastcall *)(__int64, _QWORD, __int64, PVOID))v8,
    v18,
    **(_DWORD **)(v5 + 8),
    v5 + 24);
  wil::cloud_store::validated_data_reference::~validated_data_reference((wil::cloud_store::validated_data_reference *)v18);
  v6 = *(_QWORD *)(a1 + 16);
  *(_BYTE *)v6 = v8[0];
  *(_BYTE *)(v6 + 1) = v8[1];
  std::wstring::operator=(v6 + 8, v9);
  *(_QWORD *)(v6 + 40) = v10;
  *(_QWORD *)(v6 + 48) = v11;
  *(_DWORD *)(v6 + 56) = v12;
  *(_QWORD *)(v6 + 60) = v13;
  *(_QWORD *)(v6 + 72) = v14;
  wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(v6 + 80, v15);
  *(_BYTE *)(v6 + 88) = v15[8];
  *(_BYTE *)(v6 + 89) = v15[9];
  *(_DWORD *)(v6 + 92) = v16;
  *(_BYTE *)(v6 + 96) = v17;
  wil::cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>::~cloud_store_data<Windows::Data::DoNotDisturb::QuietMoment>((__int64)v8);
  return 0LL;
}
