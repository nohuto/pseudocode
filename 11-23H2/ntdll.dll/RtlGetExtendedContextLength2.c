/*
 * XREFs of RtlGetExtendedContextLength2
 * Callers:
 *     RtlDispatchException
 *     RtlGetExtendedContextLength
 *     RtlpWalkFrameChain
 *     RtlRaiseException
 *     RtlUnwind
 *     RtlUnwindEx
 * Callees:
 *     RtlpGetEntireXStateAreaLength
 *     RtlpGetLegacyContextLength
 *     RtlpRemoveArchDisallowedXStateFeatures
 *     RtlpValidateContextFlags
 */

NTSTATUS RtlGetExtendedContextLength2(ULONG ContextFlags, PULONG ContextLength, ULONG64 EnabledExtendedFeatures)
{
  NTSTATUS result; // eax
  int v7; // ebx
  int v8; // ecx
  int v9; // eax
  int EntireXStateAreaLength; // eax
  int v11; // r11d
  int v12; // [rsp+20h] [rbp-28h] BYREF
  int v13[9]; // [rsp+24h] [rbp-24h] BYREF
  ULONG64 v14; // [rsp+60h] [rbp+18h] BYREF
  int v15; // [rsp+68h] [rbp+20h] BYREF

  v12 = 0;
  v15 = 0;
  result = RtlpValidateContextFlags(ContextFlags, v13);
  if ( result >= 0 )
  {
    RtlpGetLegacyContextLength(ContextFlags, &v15, &v12);
    v7 = v12;
    v8 = v15 + 32;
    if ( (v13[0] & 2) != 0 )
    {
      if ( (SharedUserData.XState.ControlFlags & 2) != 0 )
      {
        v14 = (SharedUserData.XState.EnabledUserVisibleSupervisorFeatures | SharedUserData.XState.EnabledFeatures | 0x8000000000000000uLL) & EnabledExtendedFeatures;
        RtlpRemoveArchDisallowedXStateFeatures(ContextFlags, &v14);
        EnabledExtendedFeatures = v14;
      }
      EntireXStateAreaLength = RtlpGetEntireXStateAreaLength(EnabledExtendedFeatures);
      v8 = EntireXStateAreaLength + v11 - v7 - 448;
    }
    v9 = v8 + 32;
    if ( (v13[0] & 4) == 0 )
    {
      v9 = v8;
    }
    *ContextLength = v7 + v9 - 1;
    return 0;
  }
  return result;
}
