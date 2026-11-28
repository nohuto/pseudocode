/*
 * XREFs of BaseRegReleaseKeySemantics @ 0x1800462D4
 * Callers:
 *     BaseRegGetUserAndMachineClass @ 0x1800446B4 (BaseRegGetUserAndMachineClass.c)
 *     BaseRegOpenClassKey @ 0x1800461E8 (BaseRegOpenClassKey.c)
 *     EnumTableAddKey @ 0x18006F1C4 (EnumTableAddKey.c)
 *     BaseRegCreateKeyInternal @ 0x1800C3D98 (BaseRegCreateKeyInternal.c)
 *     CreateMultipartUserClassKey @ 0x18014FA08 (CreateMultipartUserClassKey.c)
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
