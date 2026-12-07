/*
 * XREFs of ?IsComponentEnabledInProfile@@YA_NAEBU_GUID@@@Z
 * Callers:
 *     ?IsAILPositionerEnabled@@YA_NXZ
 *     ?IsDashboardManagerEnabled@@YA_NXZ
 *     ?IsHoloImmersiveShellExtensionPointComponentEnabled@@YA_NXZ
 *     ?IsMeetAndChatManagerEnabled@@YA_NXZ
 *     ?IsNPSMDesktopShellComponentEnabled@@YA_NXZ
 *     ?IsPenMenuSystemTrayManagerEnabled@@YA_NXZ
 *     ?IsTaskGroupsComponentEnabled@@YA_NXZ
 *     ?IsThemeCoordinatorEnabled@@YA_NXZ
 *     ?IsTouchGestureComponentEnabled@@YA_NXZ
 *     ?IsWindowTabHostComponentEnabled@@YA_NXZ
 *     ?IsWirelessAppDiscoverabilityEnabled@@YA_NXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _Init_thread_footer
 *     _Init_thread_header
 */

char __fastcall IsComponentEnabledInProfile(GUID *rguid)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  FARPROC ProcAddress; // rbx
  char v5[16]; // [rsp+20h] [rbp-78h] BYREF
  OLECHAR sz[40]; // [rsp+30h] [rbp-68h] BYREF

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v5[0] = 1;
  if ( dword_180990338 > *(_DWORD *)(ThreadLocalStoragePointer[tls_index] + 16LL) )
  {
    Init_thread_header(&dword_180990338);
    if ( dword_180990338 == -1 )
    {
      hModule = LoadLibraryExW(L"Container.Policy.Manager.dll", 0LL, 0x800u);
      Init_thread_footer(&dword_180990338);
    }
  }
  if ( hModule )
  {
    ProcAddress = GetProcAddress(hModule, "GetContainerPolicyBool");
    if ( ProcAddress )
    {
      if ( StringFromGUID2(rguid, sz, 39) )
      {
        ProcAddress(sz, v5);
      }
    }
  }
  return v5[0];
}
