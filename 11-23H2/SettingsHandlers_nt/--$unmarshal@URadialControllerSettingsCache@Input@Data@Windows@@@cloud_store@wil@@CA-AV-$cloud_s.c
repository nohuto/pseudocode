/*
 * XREFs of ??$unmarshal@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x1801F64C0
 * Callers:
 *     ??$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA?AV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@1@AEBUvalidated_data_reference@01@W4cloud_store_load_options@1@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1801F4EEC (--$call_load@URadialControllerSettingsCache@Input@Data@Windows@@@cloud_store@wil@@AEAA-AV-$cloud.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??0?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z @ 0x18005D7C8 (--0-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA@AEBVInputBuffer@1@G@Z.c)
 *     ??0?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x18005DE64 (--0-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIBuff.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x18005EBB0 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ??1?$out_param_t@V?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x18005F538 (--1-$out_param_t@V-$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@wil@.c)
 *     ??1shared_count@detail@boost@@QEAA@XZ @ 0x18005FD68 (--1shared_count@detail@boost@@QEAA@XZ.c)
 *     ??4?$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAAEAV01@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@@Z @ 0x18005FF80 (--4-$com_ptr_t@UICloudStoreData@Cloud@Storage@Internal@Windows@@Uerr_exception_poli_ea_18005FF80.c)
 *     ?ReadVersion@?$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ @ 0x180062940 (-ReadVersion@-$CompactBinaryReader@VInputBuffer@bond@@@bond@@QEAA_NXZ.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x180063128 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180065C00 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@@Z @ 0x1801ED700 (--$Deserialize@V-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@V-$C.c)
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x1801F731C (--0-$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettingsCache>(
        __int64 a1,
        __int64 a2,
        char a3)
{
  __int64 v5; // rbx
  int v6; // eax
  int v7; // eax
  __int64 v8; // rax
  int v9; // eax
  const struct bond::blob *v10; // rax
  bond *v11; // rcx
  const char *v12; // r9
  __int64 v14; // [rsp+28h] [rbp-B0h] BYREF
  __int64 *v15; // [rsp+30h] [rbp-A8h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-A0h] BYREF
  char v17; // [rsp+40h] [rbp-98h]
  int v18; // [rsp+50h] [rbp-88h]
  __int16 v19; // [rsp+58h] [rbp-80h]
  _BYTE v20[32]; // [rsp+60h] [rbp-78h] BYREF
  int v21; // [rsp+80h] [rbp-58h]
  __int16 v22; // [rsp+88h] [rbp-50h]
  _BYTE v23[8]; // [rsp+90h] [rbp-48h] BYREF
  volatile signed __int32 *v24; // [rsp+98h] [rbp-40h] BYREF
  int v25; // [rsp+B0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]
  int v29; // [rsp+E8h] [rbp+10h] BYREF
  __int64 v30; // [rsp+F8h] [rbp+20h] BYREF

  v5 = a1;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(a1);
  v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v29);
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1665LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6,
      1);
  *(_DWORD *)(v5 + 36) = v29 == 1;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, v5 + 16);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1677LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7,
      1);
  if ( (a3 & 3) != 0 )
    wil::com_ptr_t<Windows::Internal::Storage::Cloud::ICloudStoreData,wil::err_exception_policy>::operator=(
      (__int64 *)(v5 + 24),
      a2);
  else
    *(_BYTE *)(v5 + 40) = 0;
  v30 = 0LL;
  v8 = *(_QWORD *)a2;
  v15 = &v30;
  v16 = 0LL;
  v17 = 1;
  v9 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(v8 + 56))(a2, &v16);
  if ( v9 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1691LL,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v9,
      1);
  wil::details::out_param_t<wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>>::~out_param_t<wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>>(&v15);
  if ( v30 )
  {
    wil::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>::com_ptr_t<Windows::Storage::Streams::IBuffer,wil::err_exception_policy>(
      &v14,
      v30);
    v10 = (const struct bond::blob *)wil::cloud_store::buffer_to_blob((__int64)&v15, &v14);
    bond::blob::blob((bond::blob *)v23, v10);
    v25 = 0;
    boost::detail::shared_count::~shared_count(&v16);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v14);
    bond::CompactBinaryReader<bond::InputBuffer>::CompactBinaryReader<bond::InputBuffer>(
      (bond::blob *)&v15,
      (const struct bond::blob *)v23);
    try
    {
      if ( !bond::CompactBinaryReader<bond::InputBuffer>::ReadVersion((__int64)&v15) )
        bond::UnknownProtocolException(v11);
      bond::blob::blob((bond::blob *)v20, (const struct bond::blob *)&v15);
      v21 = v18;
      v22 = v19;
      bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>,bond::CompactBinaryReader<bond::InputBuffer>>(
        (__int64)v20,
        v5);
      *(_BYTE *)(v5 + 32) = 0;
      boost::detail::shared_count::~shared_count(&v16);
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x6AE,
        (int)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        v12);
      *(_BYTE *)(a1 + 33) = 1;
      v5 = a1;
    }
    boost::detail::shared_count::~shared_count(&v24);
  }
  wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v30);
  return v5;
}
