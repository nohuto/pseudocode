/*
 * XREFs of ?get_IsApplicable@LaunchConnectApp@ContinuumSetting@SystemSettings@@UEAAJPEAE@Z @ 0x1801A06D0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::ContinuumSetting::LaunchConnectApp::get_IsApplicable(
        SystemSettings::ContinuumSetting::LaunchConnectApp *this,
        unsigned __int8 *a2)
{
  unsigned __int8 v3; // r8
  char v5; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0;
  v3 = *a2;
  v5 = 0;
  if ( (unsigned int)(dword_180337A88 - 2) <= 1 )
    v3 = 1;
  *a2 = v3;
  if ( (*(int (__fastcall **)(SystemSettings::ContinuumSetting::LaunchConnectApp *, char *))(*(_QWORD *)this + 64LL))(
         this,
         &v5) >= 0
    && v5 )
  {
    *a2 = 0;
  }
  if ( dword_180337A8C != 3 )
    *a2 = 0;
  return 0LL;
}
