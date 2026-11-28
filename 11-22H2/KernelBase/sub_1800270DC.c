/*
 * XREFs of sub_1800270DC @ 0x1800270DC
 * Callers:
 *     GetTempPathW @ 0x180008BF0 (GetTempPathW.c)
 *     sub_1800268B4 @ 0x1800268B4 (sub_1800268B4.c)
 *     sub_180026F48 @ 0x180026F48 (sub_180026F48.c)
 *     CreateDirectoryExW @ 0x180131270 (CreateDirectoryExW.c)
 * Callees:
 *     GetModuleHandleW @ 0x180011BC0 (GetModuleHandleW.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOLEAN sub_1800270DC()
{
  BOOLEAN (*RtlAreLongPathsEnabled)(void); // rax
  char v1; // bl
  HMODULE ModuleHandleW; // rax

  RtlAreLongPathsEnabled = (BOOLEAN (*)(void))qword_180383550;
  v1 = 0;
  if ( qword_180383550 )
    return RtlAreLongPathsEnabled();
  ModuleHandleW = GetModuleHandleW(L"ntdll.dll");
  RtlAreLongPathsEnabled = (BOOLEAN (*)(void))GetProcAddress(ModuleHandleW, "RtlAreLongPathsEnabled");
  qword_180383550 = (__int64)RtlAreLongPathsEnabled;
  if ( RtlAreLongPathsEnabled )
    return RtlAreLongPathsEnabled();
  return v1;
}
