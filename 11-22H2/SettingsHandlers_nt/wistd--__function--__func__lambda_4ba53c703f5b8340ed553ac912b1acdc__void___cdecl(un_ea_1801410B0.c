/*
 * XREFs of wistd::__function::__func__lambda_4ba53c703f5b8340ed553ac912b1acdc__void___cdecl(unsigned_long_const_&)_::operator() @ 0x1801410B0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??$try_query@UISettingItem@DataModel@SystemSettings@@@?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@wil@@QEBA?AV?$com_ptr_t@UISettingItem@DataModel@SystemSettings@@Uerr_exception_policy@wil@@@1@XZ @ 0x18005CEDC (--$try_query@UISettingItem@DataModel@SystemSettings@@@-$com_ptr_t@UIWeakReference@@Uerr_exceptio.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_4ba53c703f5b8340ed553ac912b1acdc__void___cdecl_unsigned_long_const____::operator()(
        __int64 a1,
        _DWORD *a2)
{
  __int64 v2; // rbx
  unsigned int v4; // r8d
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1 + 8;
  wil::com_ptr_t<IWeakReference,wil::err_exception_policy>::try_query<SystemSettings::DataModel::ISettingItem>(
    (__int64 *)(a1 + 8),
    &v7);
  if ( v7 )
  {
    v5 = *(_QWORD *)(v2 + 8);
    if ( *a2 )
    {
      if ( *(_BYTE *)(v5 + 409) )
      {
        *(_BYTE *)(v5 + 410) = 1;
LABEL_7:
        SystemSettings::DataModel::CSettingBase::OnValueChanged(
          *(SystemSettings::DataModel::CSettingBase **)(v2 + 8),
          (const WCHAR *)&stru_1802FC1A0,
          v4);
      }
    }
    else if ( *(_BYTE *)(v5 + 409) )
    {
      *(_BYTE *)(v5 + 410) = 0;
      goto LABEL_7;
    }
  }
  return wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v7);
}
