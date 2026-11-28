/*
 * XREFs of ??0?$com_ptr_t@VCRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAVCRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@@Z @ 0x1800F27D8
 * Callers:
 *     ??0CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@XZ @ 0x1800F29EC (--0CRestorePCSettingsUserInitiatedIpu@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?__clone@?$__func@V_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_@@$$A6AXXZ@__function@wistd@@UEBAXPEAV?$__base@$$A6AXXZ@23@@Z @ 0x1800F4240 (-__clone@-$__func@V_lambda_46fc8d5ccd466cc6d9d5b5b18e719b22_@@$$A6AXXZ@__function@wistd@@UEBAXPE.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall wil::com_ptr_t<SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu,wil::err_exception_policy>::com_ptr_t<SystemSettings::DataModel::CRestorePCSettingsUserInitiatedIpu,wil::err_exception_policy>(
        _QWORD *a1,
        __int64 a2)
{
  *a1 = a2;
  if ( a2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  return a1;
}
