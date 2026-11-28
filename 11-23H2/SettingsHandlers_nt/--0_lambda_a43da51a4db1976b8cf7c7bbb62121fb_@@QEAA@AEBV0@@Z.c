/*
 * XREFs of ??0_lambda_a43da51a4db1976b8cf7c7bbb62121fb_@@QEAA@AEBV0@@Z @ 0x1801C4390
 * Callers:
 *     ??0_lambda_25f664e58d51251c3b0cb88d36936528_@@QEAA@AEBV0@@Z @ 0x1801C40A4 (--0_lambda_25f664e58d51251c3b0cb88d36936528_@@QEAA@AEBV0@@Z.c)
 *     ??R_lambda_538e6f441e3b004b73b13b4a04c998a5_@@QEAA@XZ @ 0x1801C5E78 (--R_lambda_538e6f441e3b004b73b13b4a04c998a5_@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005DB88 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x18005EBE0 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@AEBU012@@Z @ 0x18005EF48 (--0validated_data_reference@cloud_store@wil@@QEAA@AEBU012@@Z.c)
 *     ??0?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1800D7AF8 (--0-$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_lambda_a43da51a4db1976b8cf7c7bbb62121fb_ *__fastcall _lambda_a43da51a4db1976b8cf7c7bbb62121fb_::_lambda_a43da51a4db1976b8cf7c7bbb62121fb_(
        _lambda_a43da51a4db1976b8cf7c7bbb62121fb_ *this,
        const struct _lambda_a43da51a4db1976b8cf7c7bbb62121fb_ *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  wil::cloud_store::cloud_store(this, a2);
  wil::cloud_store::validated_data_reference::validated_data_reference(
    (wil::cloud_store::validated_data_reference *)(v4 + 40),
    (const struct wil::cloud_store::validated_data_reference *)(v5 + 40));
  wil::cloud_store_data<Windows::Data::LunarCalendar>::cloud_store_data<Windows::Data::LunarCalendar>(
    (__int64)this + 136,
    (__int64)a2 + 136);
  *((_QWORD *)this + 22) = *((_QWORD *)a2 + 22);
  *((_DWORD *)this + 46) = *((_DWORD *)a2 + 46);
  std::string::string((_QWORD *)this + 24, (__int64)a2 + 192);
  return this;
}
