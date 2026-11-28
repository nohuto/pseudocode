/*
 * XREFs of ?DoSetValue@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x1800DFAA0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014BB0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_f46154659c62dd26c5a63c85d45e2232_@@@Z @ 0x180045EB8 (--$_Notify@V_lambda_f46154659c62dd26c5a63c85d45e2232_@@@-$CSingletonHelper@W4SettingsACCRefreshC.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x1800DFEB8 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::DoSetValue(
        SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *this,
        unsigned __int8 a2)
{
  int v3; // edi
  int v4; // ebx
  int v5; // ebx
  const unsigned __int16 *v6; // r8
  unsigned int v7; // r8d
  int v9; // [rsp+20h] [rbp-838h]
  int v10; // [rsp+28h] [rbp-830h]
  int v11; // [rsp+30h] [rbp-828h] BYREF
  unsigned int *v12; // [rsp+38h] [rbp-820h] BYREF
  HWND__ Buffer[512]; // [rsp+40h] [rbp-818h] BYREF

  v3 = a2;
  v4 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 264LL);
  memset_0(Buffer, 0, sizeof(Buffer));
  v10 = v3;
  v9 = v4;
  v5 = StringCchPrintfW((wchar_t *)Buffer, 1024LL, L"%s %d %d", L"SetInboxATAutoStartAtLogonDesktop", v9, v10);
  if ( v5 >= 0 )
  {
    v5 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, Buffer, v6);
    (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *))(*(_QWORD *)this + 312LL))(this);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v7);
    v11 = 3;
    v12 = (unsigned int *)&v11;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::_Notify<_lambda_f46154659c62dd26c5a63c85d45e2232_>(
      (unsigned __int64)&SystemSettings::DataModel::AccRefreshSingleton::s_instance,
      &v12);
  }
  return (unsigned int)v5;
}
