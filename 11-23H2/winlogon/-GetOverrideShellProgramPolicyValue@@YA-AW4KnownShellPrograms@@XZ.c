/*
 * XREFs of ?GetOverrideShellProgramPolicyValue@@YA?AW4KnownShellPrograms@@XZ @ 0x14007F210
 * Callers:
 *     ?GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z @ 0x14007F2EC (-GetShellProgramWithPolicyOverride@@YAJPEAGIW4ConfigScope@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 GetOverrideShellProgramPolicyValue()
{
  unsigned int v0; // ebx
  unsigned int v2; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v2 = 0;
  if ( (int)PolicyManager_GetPolicyInt(L"WindowsLogon", L"OverrideShellProgram", &v2) >= 0 )
    return v2;
  return v0;
}
