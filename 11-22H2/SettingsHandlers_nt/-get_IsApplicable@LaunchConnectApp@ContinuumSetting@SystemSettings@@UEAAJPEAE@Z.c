/*
 * XREFs of ?get_IsApplicable@LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801D7E90
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::LaunchConnectApp::get_IsApplicable(
        SystemSettings::ContinuumSetting::LaunchConnectApp *this,
        unsigned __int8 *a2)
{
  _DWORD *v2; // rax
  int v4; // r8d
  unsigned __int8 v5; // al
  char v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton;
  *a2 = 0;
  v7 = 0;
  v4 = v2[46];
  v5 = *a2;
  if ( (unsigned int)(v4 - 2) <= 1 )
    v5 = 1;
  *a2 = v5;
  if ( (*(int (__fastcall **)(SystemSettings::ContinuumSetting::LaunchConnectApp *, char *))(*(_QWORD *)this + 64LL))(
         this,
         &v7) >= 0
    && v7 )
  {
    *a2 = 0;
  }
  if ( *((_DWORD *)SystemSettings::ContinuumSetting::g_ContinuumSettingSingleton + 47) != 3 )
    *a2 = 0;
  return 0LL;
}
