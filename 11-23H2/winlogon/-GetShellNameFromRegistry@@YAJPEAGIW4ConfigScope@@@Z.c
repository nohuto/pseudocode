/*
 * XREFs of ?GetShellNameFromRegistry@@YAJPEAGIW4ConfigScope@@@Z @ 0x14007F274
 * Callers:
 *     ?GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z @ 0x14007F2EC (-GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z.c)
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x14007F5DC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 */

int __fastcall GetShellNameFromRegistry(void *a1)
{
  unsigned __int32 ValueW; // eax
  unsigned int v3; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  DWORD v5; // [rsp+60h] [rbp+18h] BYREF

  v5 = 520;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
             L"Shell",
             2u,
             0LL,
             a1,
             &v5);
  if ( ValueW )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x63,
             (unsigned int)"onecoreuap\\internal\\shell\\inc\\ShellProgramConfiguration.h",
             (const char *)ValueW,
             v3);
  else
    return 0;
}
