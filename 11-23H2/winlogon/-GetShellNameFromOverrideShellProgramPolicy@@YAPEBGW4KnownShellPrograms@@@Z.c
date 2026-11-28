/*
 * XREFs of ?GetShellNameFromOverrideShellProgramPolicy@@YAPEBGW4KnownShellPrograms@@@Z @ 0x14007F254
 * Callers:
 *     ?GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z @ 0x14007F2EC (-GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z.c)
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
