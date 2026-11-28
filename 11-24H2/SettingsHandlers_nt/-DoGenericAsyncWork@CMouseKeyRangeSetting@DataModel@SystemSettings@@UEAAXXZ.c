/*
 * XREFs of ?DoGenericAsyncWork@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAXXZ @ 0x1800B7810
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@?$CSingletonHelper@K@DataModel@SystemSettings@@AEAAXAEBV_lambda_7529ec996bf893d04f2d467973114278_@@@Z @ 0x180023630 (--$_Notify@V_lambda_7529ec996bf893d04f2d467973114278_@@@-$CSingletonHelper@K@DataModel@SystemSet.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ??0overflow_error@std@@QEAA@PEBD@Z @ 0x180059570 (--0overflow_error@std@@QEAA@PEBD@Z.c)
 *     _CxxThrowException_0 @ 0x18005EBC8 (_CxxThrowException_0.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18008F710 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall SystemSettings::DataModel::CMouseKeyRangeSetting::DoGenericAsyncWork(
        SystemSettings::DataModel::CMouseKeyRangeSetting *this)
{
  int v1; // r8d
  int v3; // ecx
  int v4; // ecx
  const char *v5; // r9
  unsigned __int64 v6; // rdx
  const char *v7; // r9
  unsigned int v8; // r8d
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v1 = *((_DWORD *)this + 76);
  if ( *((_DWORD *)this + 75) != v1 )
  {
    v3 = *(_DWORD *)(*((_QWORD *)this + 11) + 40LL);
    if ( v3 )
    {
      v4 = v3 - 1;
      if ( v4 )
      {
        if ( v4 != 1 )
        {
          std::overflow_error::overflow_error((std::overflow_error *)pExceptionObject, "m_modifiedOption");
          throw (std::invalid_argument *)pExceptionObject;
        }
        *((_DWORD *)this + 71) = v1;
      }
      else
      {
        *((_DWORD *)this + 70) = v1;
      }
    }
    else
    {
      *((_DWORD *)this + 72) = v1;
    }
    if ( !SystemParametersInfoW(0x37u, 0x1Cu, (char *)this + 272, 3u) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x531,
        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        v5);
    if ( !SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0x37uLL, 0LL) )
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x532,
        (int)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
        v7);
    SystemSettings::DataModel::CSingletonHelper<unsigned long>::_Notify<_lambda_7529ec996bf893d04f2d467973114278_>(
      (_RTL_CRITICAL_SECTION *)&off_1803F64C0,
      v6);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v8);
  }
}
