/*
 * XREFs of sub_180139E00 @ 0x180139E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180011B28 @ 0x180011B28 (sub_180011B28.c)
 *     GetProcAddress @ 0x180011E40 (GetProcAddress.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800F35E0 (_guard_xfg_dispatch_icall_nop.c)
 */

BOOLEAN sub_180139E00()
{
  BOOLEAN (*RtlDllShutdownInProgress)(void); // rax
  char v1; // bl
  HMODULE v2; // rax

  RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_180384F90;
  v1 = 0;
  if ( qword_180384F90 )
    return RtlDllShutdownInProgress();
  v2 = sub_180011B28();
  RtlDllShutdownInProgress = (BOOLEAN (*)(void))GetProcAddress(v2, "RtlDllShutdownInProgress");
  qword_180384F90 = (__int64)RtlDllShutdownInProgress;
  if ( RtlDllShutdownInProgress )
    return RtlDllShutdownInProgress();
  return v1;
}
