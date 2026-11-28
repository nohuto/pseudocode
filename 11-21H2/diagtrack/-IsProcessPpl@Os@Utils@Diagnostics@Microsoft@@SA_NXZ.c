/*
 * XREFs of ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800AA77C
 * Callers:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@6@@Z @ 0x1800AA678 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1800AA678.c)
 *     _lambda_6a3e038bff45e82f736e0e5398a882b1_::operator() @ 0x1800B04FC (_lambda_6a3e038bff45e82f736e0e5398a882b1_--operator().c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1800FEA20 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@K@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     UtcStartupHook @ 0x180148E20 (UtcStartupHook.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ @ 0x18016B2A8 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@N@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x180173FCC (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@V-$basic_string@_WU-$char_traits@_W@std@@V-$allo.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x1801A021C (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801C6438 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801C64D0 (-IsTestHookDynamicConfigAllowed@-$DynamicConfig@U_GUID@@@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     _lambda_786a53601a92ddb3f102f5026c09eccb_::operator() @ 0x1801E9A88 (_lambda_786a53601a92ddb3f102f5026c09eccb_--operator().c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1802C2B44 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_1802C2B44.c)
 * Callees:
 *     <none>
 */

bool Microsoft::Diagnostics::Utils::Os::IsProcessPpl(void)
{
  HANDLE CurrentProcess; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  char ProcessInformation; // [rsp+40h] [rbp+8h] BYREF

  CurrentProcess = GetCurrentProcess();
  ProcessInformation = 0;
  if ( NtQueryInformationProcess(CurrentProcess, ProcessProtectionInformation, &ProcessInformation, 1u, 0LL) < 0 )
  {
    _o_terminate(v2, v1);
    __debugbreak();
    JUMPOUT(0x1800AA7D7LL);
  }
  return (ProcessInformation & 7) == 1;
}
