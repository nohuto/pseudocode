/*
 * XREFs of EnableProcessOptionalXStateFeatures @ 0x1800FD460
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180043BD0 (BaseSetLastNTError.c)
 *     GetEnabledXStateFeatures @ 0x18007F5F0 (GetEnabledXStateFeatures.c)
 */

BOOL __cdecl EnableProcessOptionalXStateFeatures(DWORD64 Features)
{
  NTSTATUS v1; // ecx
  NTSTATUS v3; // eax
  DWORD64 ProcessInformation; // [rsp+30h] [rbp+8h] BYREF

  ProcessInformation = Features;
  if ( (~GetEnabledXStateFeatures() & Features) != 0 )
  {
    v1 = -1073741811;
LABEL_3:
    BaseSetLastNTError(v1);
    return 0;
  }
  if ( (NtCurrentPeb()->ExtendedFeatureDisableMask & ProcessInformation) != 0 )
  {
    v3 = NtSetInformationProcess(
           (HANDLE)0xFFFFFFFFFFFFFFFFLL,
           ProcessEnableOptionalXStateFeatures,
           &ProcessInformation,
           8u);
    if ( v3 < 0 )
    {
      v1 = v3;
      goto LABEL_3;
    }
  }
  return 1;
}
