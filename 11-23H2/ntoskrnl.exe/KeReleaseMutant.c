/*
 * XREFs of KeReleaseMutant
 * Callers:
 *     DifKeReleaseMutantWrapper
 *     DifKeReleaseMutexWrapper
 *     EtwpEnableMetaProviderGuid
 *     EtwpFixBootLoggers
 *     KeReleaseMutex
 *     KiExpandKernelStackAndCalloutOnStackSegment
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetFromMUIMemCache
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrUnloadAlternateResourceModuleEx
 * Callees:
 *     KeReleaseMutantEx
 */

LONG __stdcall KeReleaseMutant(PRKMUTANT Mutant, KPRIORITY Increment, BOOLEAN Abandoned, BOOLEAN Wait)
{
  int v4; // eax
  int v5; // r8d
  LONG v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  v4 = (Abandoned != 0) + 4;
  v5 = v4 | 2;
  if ( !Wait )
  {
    v5 = v4;
  }
  KeReleaseMutantEx((ULONG_PTR)Mutant, Increment, v5, &v7);
  return v7;
}
