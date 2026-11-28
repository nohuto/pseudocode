/*
 * XREFs of ?DoSetValue@CInboxATAutoStartAtLogonDesktop@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x180080800
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180080B40 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop::DoSetValue(
        SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *this,
        unsigned __int8 a2)
{
  int v3; // edi
  int v4; // ebx
  HRESULT v5; // ebx
  const unsigned __int16 *v6; // r8
  unsigned int v7; // r8d
  int v9; // [rsp+20h] [rbp-828h]
  int v10; // [rsp+28h] [rbp-820h]
  HWND__ v11; // [rsp+30h] [rbp-818h] BYREF

  v3 = a2;
  v4 = *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 11) + 32LL) + 200LL);
  memset_0(&v11, 0, 0x800uLL);
  v10 = v3;
  v9 = v4;
  v5 = StringCchPrintfW(
         (unsigned __int16 *)&v11,
         0x400uLL,
         (size_t *)L"%s %d %d",
         L"SetInboxATAutoStartAtLogonDesktop",
         v9,
         v10);
  if ( v5 >= 0 )
  {
    v5 = SystemSettings::DataModel::ExecuteAdminFlowWait(0LL, &v11, v6);
    (*(void (__fastcall **)(SystemSettings::DataModel::CInboxATAutoStartAtLogonDesktop *))(*(_QWORD *)this + 312LL))(this);
    SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"Value", v7);
  }
  return (unsigned int)v5;
}
