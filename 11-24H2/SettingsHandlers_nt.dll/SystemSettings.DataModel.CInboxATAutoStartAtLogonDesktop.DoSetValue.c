/*
 * XREFs of ?DoSetValue@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::DoSetValue(
        SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *this,
        unsigned __int8 a2)
{
  int v3; // edi
  int v4; // ebx
  int v5; // ebx
  const unsigned __int16 *v6; // r8
  int v8; // [rsp+20h] [rbp-838h]
  int v9; // [rsp+28h] [rbp-830h]
  int v10; // [rsp+30h] [rbp-828h] BYREF
  unsigned int *v11; // [rsp+38h] [rbp-820h] BYREF
  wchar_t Buffer[1024]; // [rsp+40h] [rbp-818h] BYREF

  v3 = a2;
  v4 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 264LL);
  memset_0(Buffer, 0, sizeof(Buffer));
  v9 = v3;
  v8 = v4;
  v5 = StringCchPrintfW(Buffer, 1024LL, L"%s %d %d", L"SetInboxATAutoStartAtLogonDesktop", v8, v9);
  if ( v5 >= 0 )
  {
    v5 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, Buffer, v6);
    (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *))(*(_QWORD *)this + 312LL))(this);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
    v10 = 3;
    v11 = (unsigned int *)&v10;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
      (unsigned __int64)&SystemSettings::DataModel::AccRefreshSingleton::s_instance,
      &v11);
  }
  return (unsigned int)v5;
}
