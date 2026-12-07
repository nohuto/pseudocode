/*
 * XREFs of ??0_lambda_7257eba1355171cd3988497fa14e638b_@@QEAA@AEBV0@@Z
 * Callers:
 *     ??0_lambda_e55c8299ed0921ecbe0291a733abf3e4_@@QEAA@AEBV0@@Z
 *     ??R_lambda_03f34418a29dc22ffc2a606d5817f912_@@QEAA@XZ
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$cloud_store_data@UMultiTaskOthers@MultiTasking@Settings@Data@Windows@@@wil@@QEAA@AEBV01@@Z
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@AEBU012@@Z
 */

// Hidden C++ exception states: #wind=3
_lambda_7257eba1355171cd3988497fa14e638b_ *__fastcall _lambda_7257eba1355171cd3988497fa14e638b_::_lambda_7257eba1355171cd3988497fa14e638b_(
        _lambda_7257eba1355171cd3988497fa14e638b_ *this,
        const struct _lambda_7257eba1355171cd3988497fa14e638b_ *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  wil::cloud_store::cloud_store(this, a2);
  wil::cloud_store::validated_data_reference::validated_data_reference(
    (wil::cloud_store::validated_data_reference *)(v4 + 40),
    (const struct wil::cloud_store::validated_data_reference *)(v5 + 40));
  wil::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>::cloud_store_data<Windows::Data::Settings::MultiTasking::MultiTaskOthers>(
    (__int64)this + 136,
    (__int64)a2 + 136);
  *((_QWORD *)this + 22) = *((_QWORD *)a2 + 22);
  *((_DWORD *)this + 46) = *((_DWORD *)a2 + 46);
  std::string::string((_QWORD *)this + 24, (__int64)a2 + 192);
  return this;
}
