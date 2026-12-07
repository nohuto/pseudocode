/*
 * XREFs of ?GetOverrideShellProgramPolicyValue@@YA?AW4KnownShellPrograms@@XZ
 * Callers:
 *     ?GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z
 * Callees:
 *     <none>
 */

__int64 GetOverrideShellProgramPolicyValue()
{
  unsigned int v0; // ebx
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v2 = 0;
  if ( (int)PolicyManager_GetPolicyInt((__int64)L"WindowsLogon", (__int64)L"OverrideShellProgram", (__int64)&v2) >= 0 )
  {
    return v2;
  }
  return v0;
}
