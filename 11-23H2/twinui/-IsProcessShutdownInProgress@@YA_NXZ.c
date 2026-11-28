/*
 * XREFs of ?IsProcessShutdownInProgress@@YA_NXZ @ 0x1803F5E14
 * Callers:
 *     ??1?$CDPA_Base@UICondition@@V?$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ @ 0x1802F8574 (--1-$CDPA_Base@UICondition@@V-$CTContainer_PolicyRelease@UICondition@@@@@@QEAA@XZ.c)
 * Callees:
 *     GetProcAddress_0 @ 0x18009AF29 (GetProcAddress_0.c)
 *     GetModuleHandleW_0 @ 0x18009AF41 (GetModuleHandleW_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

char IsProcessShutdownInProgress(void)
{
  BOOLEAN (*RtlDllShutdownInProgress)(void); // rax
  char v1; // bl
  HMODULE ModuleHandleW_0; // rax

  RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_180554930;
  v1 = 0;
  if ( qword_180554930 )
    return RtlDllShutdownInProgress() != 0;
  ModuleHandleW_0 = GetModuleHandleW_0(L"ntdll.dll");
  if ( ModuleHandleW_0 )
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))GetProcAddress_0(ModuleHandleW_0, "RtlDllShutdownInProgress");
    qword_180554930 = (__int64)RtlDllShutdownInProgress;
  }
  else
  {
    RtlDllShutdownInProgress = (BOOLEAN (*)(void))qword_180554930;
  }
  if ( RtlDllShutdownInProgress )
    return RtlDllShutdownInProgress() != 0;
  return v1;
}
