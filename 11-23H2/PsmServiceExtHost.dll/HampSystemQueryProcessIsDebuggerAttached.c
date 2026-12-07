/*
 * XREFs of ?HampSystemQueryProcessIsDebuggerAttached@@YAKPEAX@Z
 * Callers:
 *     ?HampHostQueryProcessDebuggedCallback@@YAJPEAU_RM_ACTIVITY_HOST@@PEAXK1@Z
 *     ?IsDebuggerAttached@ExternalResourceSet@ExecutionModel@@CA_NK@Z
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall HampSystemQueryProcessIsDebuggerAttached(void *a1)
{
  __int64 ProcessInformation; // [rsp+48h] [rbp+10h] BYREF

  NtQueryInformationProcess(a1, ProcessDebugPort, &ProcessInformation, 8u, 0LL);
  return ProcessInformation != 0;
}
