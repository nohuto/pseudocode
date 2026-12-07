/*
 * XREFs of RtlPcToFileHeader
 * Callers:
 *     EtwpLocateDbgIdForRegEntry
 *     EtwTimLogControlProtectionKernelModeReturnMismatch
 *     KeSetTracepoint
 *     KiLockExtendedServiceTable
 *     MiCallDllInitialize
 *     MiCallDllUnload
 *     RtlGuardCheckLongJumpTarget
 *     RtlGuardRestoreContext
 *     sub_140B1B730
 * Callees:
 *     RtlpxLookupFunctionTable
 */

PVOID RtlPcToFileHeader(PVOID PcValue, PVOID *BaseOfImage)
{
  PVOID result; // rax
  __int128 v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]

  v5 = 0LL;
  v4 = 0LL;
  if ( (unsigned __int64)PcValue >= *((_QWORD *)&xmmword_140E00030 + 1)
    && (unsigned __int64)PcValue < *((_QWORD *)&xmmword_140E00030 + 1) + (unsigned __int64)(unsigned int)qword_140E00040 )
  {
    v4 = xmmword_140E00030;
  }
  else
  {
    RtlpxLookupFunctionTable((unsigned __int64)PcValue, (__int64)&v4);
  }
  result = (PVOID)*((_QWORD *)&v4 + 1);
  *BaseOfImage = (PVOID)*((_QWORD *)&v4 + 1);
  return result;
}
