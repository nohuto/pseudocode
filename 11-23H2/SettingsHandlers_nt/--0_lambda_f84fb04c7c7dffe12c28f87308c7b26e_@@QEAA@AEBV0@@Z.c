/*
 * XREFs of ??0_lambda_f84fb04c7c7dffe12c28f87308c7b26e_@@QEAA@AEBV0@@Z @ 0x1801F6BEC
 * Callers:
 *     ??0_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@QEAA@AEBV0@@Z @ 0x1801F68B0 (--0_lambda_8c0674bd307a6898f94f64a14cc4c0c1_@@QEAA@AEBV0@@Z.c)
 *     ??R_lambda_18fae000250827a6e8d8eabec10ccf9e_@@QEAA@XZ @ 0x1801F8628 (--R_lambda_18fae000250827a6e8d8eabec10ccf9e_@@QEAA@XZ.c)
 * Callees:
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@AEBV01@@Z @ 0x18005DB88 (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0cloud_store@wil@@QEAA@AEBV01@@Z @ 0x18005EBE0 (--0cloud_store@wil@@QEAA@AEBV01@@Z.c)
 *     ??0validated_data_reference@cloud_store@wil@@QEAA@AEBU012@@Z @ 0x18005EF48 (--0validated_data_reference@cloud_store@wil@@QEAA@AEBU012@@Z.c)
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z @ 0x1801F708C (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=3
_lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *__fastcall _lambda_f84fb04c7c7dffe12c28f87308c7b26e_::_lambda_f84fb04c7c7dffe12c28f87308c7b26e_(
        _lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *this,
        const struct _lambda_f84fb04c7c7dffe12c28f87308c7b26e_ *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdx

  wil::cloud_store::cloud_store(this, a2);
  wil::cloud_store::validated_data_reference::validated_data_reference(
    (wil::cloud_store::validated_data_reference *)(v4 + 40),
    (const struct wil::cloud_store::validated_data_reference *)(v5 + 40));
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
    (char *)this + 136,
    (char *)a2 + 136);
  *((_QWORD *)this + 36) = *((_QWORD *)a2 + 36);
  *((_DWORD *)this + 74) = *((_DWORD *)a2 + 74);
  std::string::string((_QWORD *)this + 38, (__int64)a2 + 304);
  return this;
}
