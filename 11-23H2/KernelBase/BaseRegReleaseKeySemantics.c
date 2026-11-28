/*
 * XREFs of BaseRegReleaseKeySemantics @ 0x18005DD70
 * Callers:
 *     EnumTableAddKey @ 0x18005D5D8 (EnumTableAddKey.c)
 *     BaseRegGetUserAndMachineClass @ 0x18005DC44 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegOpenClassKey @ 0x18017CC30 (BaseRegOpenClassKey.c)
 *     CreateMultipartUserClassKey @ 0x18017CEAC (CreateMultipartUserClassKey.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall BaseRegReleaseKeySemantics(__int64 a1)
{
  BOOLEAN result; // al

  if ( (*(_BYTE *)a1 & 0x20) != 0 )
    return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)(a1 + 16));
  return result;
}
