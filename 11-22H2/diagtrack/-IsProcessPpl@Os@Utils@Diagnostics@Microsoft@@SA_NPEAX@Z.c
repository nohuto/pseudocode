/*
 * XREFs of ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NPEAX@Z @ 0x1800D5F9C
 * Callers:
 *     ?CheckRpcCallerPpl@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_N@Z @ 0x1802DC7CC (-CheckRpcCallerPpl@ApiServer@Diagnostics@Microsoft@@IEBAJQEAXAEA_N@Z.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180328400 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::Utils::Os::IsProcessPpl(void *a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  char ProcessInformation; // [rsp+48h] [rbp+10h] BYREF

  ProcessInformation = 0;
  if ( NtQueryInformationProcess(a1, ProcessProtectionInformation, &ProcessInformation, 1u, 0LL) < 0 )
  {
    _o_terminate(v2, v1);
    __debugbreak();
    JUMPOUT(0x1800D5FE8LL);
  }
  return (ProcessInformation & 7) == 1;
}
