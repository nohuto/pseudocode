/*
 * XREFs of IsDeveloperModeEnabled @ 0x18008B340
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     KIsDeveloperModeEnabled @ 0x18008B3CC (KIsDeveloperModeEnabled.c)
 *     ?IsLockdownDeveloperModeEnabled@@YAJPEAH@Z @ 0x18008B41C (-IsLockdownDeveloperModeEnabled@@YAJPEAH@Z.c)
 */

signed int __fastcall IsDeveloperModeEnabled(int *a1)
{
  int v2; // edi
  int v3; // eax
  int v4; // ebx
  NTSTATUS v5; // eax
  signed int result; // eax
  bool v7; // sf
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v9; // [rsp+30h] [rbp+8h] BYREF
  int v10; // [rsp+38h] [rbp+10h] BYREF

  if ( !a1 )
    return -2147467261;
  v2 = 1;
  v9 = 0;
  v10 = 1;
  v3 = IsLockdownDeveloperModeEnabled(&v10);
  v4 = v3;
  if ( v3 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x84,
      (int)"minkernel\\appmodel\\unlock\\appmodelunlock.cpp",
      (const char *)(unsigned int)v3);
    return v4;
  }
  else
  {
    v5 = KIsDeveloperModeEnabled(&v9);
    result = RtlNtStatusToDosError(v5);
    v7 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v7 = result < 0;
    }
    if ( !v7 )
    {
      if ( !v9 || !v10 )
        v2 = 0;
      *a1 = v2;
    }
  }
  return result;
}
