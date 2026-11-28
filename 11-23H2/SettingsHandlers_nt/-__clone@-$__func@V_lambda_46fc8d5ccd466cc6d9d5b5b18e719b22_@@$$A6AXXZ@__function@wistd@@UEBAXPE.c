/*
 * XREFs of ?__clone@?$__func@V_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_@@$$A6AXXZ@__function@wistd@@UEBAXPEAV?$__base@$$A6AXXZ@23@@Z @ 0x1800F4240
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$com_ptr_t@VCRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVCRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@@Z @ 0x1800F27D8 (--0-$com_ptr_t@VCRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@Uerr_exception_poli.c)
 */

__int64 __fastcall wistd::__function::__func<_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_,void (void)>::__clone(
        __int64 a1,
        _QWORD *a2)
{
  _QWORD *v2; // rbx
  __int64 result; // rax

  v2 = a2 + 1;
  *a2 = &wistd::__function::__func<_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_,void (void)>::`vftable';
  wil::com_ptr_t<SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu,wil::err_exception_policy>::com_ptr_t<SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu,wil::err_exception_policy>(
    a2 + 1,
    *(_QWORD *)(a1 + 8));
  result = *(_QWORD *)(a1 + 16);
  v2[1] = result;
  return result;
}
