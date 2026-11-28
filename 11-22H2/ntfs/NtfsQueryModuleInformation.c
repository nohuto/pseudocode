/*
 * XREFs of NtfsQueryModuleInformation @ 0x1C02162FC
 * Callers:
 *     NtfsBuildCorruptionCtx_CallStack @ 0x1C02115F8 (NtfsBuildCorruptionCtx_CallStack.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsQueryModuleInformation(PVOID *a1, unsigned int *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  unsigned int v6; // r8d
  PVOID PoolWithTag; // rax
  char v9; // cl
  SIZE_T NumberOfBytes; // [rsp+40h] [rbp+18h] BYREF

  LODWORD(NumberOfBytes) = 0;
  v4 = RtlQueryModuleInformation(&NumberOfBytes, 272LL, 0LL);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( !NtfsStatusDebugFlags
      || (unsigned int)v4 >= 0xFFFFFFED
      || v4 == -1073741802
      || v4 == -1073741807
      || (unsigned int)(v4 + 2147483643) <= 1
      || v4 == -1073741608 )
    {
      return v5;
    }
    v6 = 4330472;
    goto LABEL_9;
  }
  PoolWithTag = ExAllocatePoolWithTag(PoolType, (unsigned int)NumberOfBytes, 0x6346744Eu);
  *a1 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v5 = -1073741670;
    if ( !NtfsStatusDebugFlags )
      return v5;
    v6 = 4330486;
LABEL_9:
    NtfsStatusTraceAndDebugInternal(0LL, v5, v6);
    return v5;
  }
  v5 = RtlQueryModuleInformation(&NumberOfBytes, 272LL, PoolWithTag);
  if ( (v5 & 0x80000000) != 0 )
  {
    ExFreePoolWithTag(*a1, 0);
    v9 = NtfsStatusDebugFlags;
    *a1 = 0LL;
    if ( !v9 || v5 >= 0xFFFFFFED || v5 == -1073741802 || v5 == -1073741807 || v5 + 2147483643 <= 1 || v5 == -1073741608 )
      return v5;
    v6 = 4330502;
    goto LABEL_9;
  }
  *a2 = (unsigned int)NumberOfBytes / 0x110;
  return 0LL;
}
