/*
 * XREFs of ?GetShellNameFromOverrideShellProgramPolicy@@YAPEBGW4KnownShellPrograms@@@Z @ 0x14007E100
 * Callers:
 *     ?GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z @ 0x14007E198 (-GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall GetShellNameFromOverrideShellProgramPolicy(int a1)
{
  const wchar_t *result; // rax

  result = L"ShellAppRuntime.exe";
  if ( a1 != 1 )
    return (const wchar_t *)&pPassword;
  return result;
}
