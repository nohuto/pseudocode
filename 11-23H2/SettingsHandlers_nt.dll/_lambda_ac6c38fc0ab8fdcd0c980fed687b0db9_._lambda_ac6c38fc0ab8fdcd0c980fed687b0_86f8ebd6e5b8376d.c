/*
 * XREFs of ??0_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_@@QEAA@AEBV0@@Z
 * Callers:
 *     ??0_lambda_62b7d4540a400b3f9a87a5992481394f_@@QEAA@AEBV0@@Z
 *     ??R_lambda_150ca735fd0a2eeb7efb7eb78e795532_@@QEAA@XZ
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$cloud_store_data@URadialControllerSettingsCache@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@AEBU012@@Z
 */

// Hidden C++ exception states: #wind=3
_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *__fastcall _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_::_lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_(
        _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *this,
        const struct _lambda_ac6c38fc0ab8fdcd0c980fed687b0db9_ *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  wil::cloud_store::cloud_store(this, a2);
  wil::cloud_store::validated_data_reference::validated_data_reference(
    (wil::cloud_store::validated_data_reference *)(v4 + 40),
    (const struct wil::cloud_store::validated_data_reference *)(v5 + 40));
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(
    (__int64)this + 136,
    (__int64)a2 + 136);
  *((_QWORD *)this + 23) = *((_QWORD *)a2 + 23);
  *((_DWORD *)this + 48) = *((_DWORD *)a2 + 48);
  std::string::string((_QWORD *)this + 25, (__int64)a2 + 200);
  return this;
}
