/*
 * XREFs of ?DoSetValue@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@MEAAJ_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
  int v8; // [rsp+20h] [rbp-828h]
  int v9; // [rsp+28h] [rbp-820h]
  HWND__ v10; // [rsp+30h] [rbp-818h] BYREF

  v3 = a2;
  v4 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 200LL);
  memset_0(&v10, 0, 0x800uLL);
  v9 = v3;
  v8 = v4;
  v5 = StringCchPrintfW(
         (unsigned __int16 *)&v10,
         0x400uLL,
         (size_t *)L"%s %d %d",
         L"SetInboxATAutoStartAtLogonDesktop",
         v8,
         v9);
  if ( v5 >= 0 )
  {
    v5 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, (__int64)&v10, v6);
    (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *))(*(_QWORD *)this + 312LL))(this);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value");
  }
  return (unsigned int)v5;
}
