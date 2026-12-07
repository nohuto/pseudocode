/*
 * XREFs of ?IsKernelDebuggerEnabled@@YAHXZ
 * Callers:
 *     ?MilInstrumentationBreak@@YAXK_N@Z
 * Callees:
 *     <none>
 */

__int64 IsKernelDebuggerEnabled(void)
{
  NTSTATUS SystemInformation; // eax
  char v1; // cl

  if ( !byte_1801484CA )
  {
    SystemInformation = NtQuerySystemInformation(SystemKernelDebuggerInformation, &byte_18014BC80, 2u, 0LL);
    v1 = byte_1801484CA;
    if ( SystemInformation >= 0 )
    {
      v1 = 1;
    }
    byte_1801484CA = v1;
  }
  return (unsigned __int8)byte_18014BC80;
}
