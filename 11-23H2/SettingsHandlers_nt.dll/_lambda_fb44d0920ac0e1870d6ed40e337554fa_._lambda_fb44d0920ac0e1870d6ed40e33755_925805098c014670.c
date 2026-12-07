/*
 * XREFs of ??0_lambda_fb44d0920ac0e1870d6ed40e337554fa_@@QEAA@AEBV0@@Z
 * Callers:
 *     ??0_lambda_488a2379e7ac30262845dd5c45e1054b_@@QEAA@AEBV0@@Z
 *     ??R_lambda_2359a94a47cc4fbf62d1cd188936ec7c_@@QEAA@XZ
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$cloud_store_data@ULunarCalendar@Data@Windows@@@wil@@QEAA@AEBV01@@Z
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@AEBU012@@Z
 */

// Hidden C++ exception states: #wind=3
_lambda_fb44d0920ac0e1870d6ed40e337554fa_ *__fastcall _lambda_fb44d0920ac0e1870d6ed40e337554fa_::_lambda_fb44d0920ac0e1870d6ed40e337554fa_(
        _lambda_fb44d0920ac0e1870d6ed40e337554fa_ *this,
        const struct _lambda_fb44d0920ac0e1870d6ed40e337554fa_ *a2)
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
