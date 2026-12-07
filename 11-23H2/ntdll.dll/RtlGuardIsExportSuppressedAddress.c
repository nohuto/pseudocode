/*
 * XREFs of RtlGuardIsExportSuppressedAddress
 * Callers:
 *     RtlGuardGrantSuppressedCallAccess
 *     RtlpHandleInvalidUserCallTarget
 * Callees:
 *     RtlpGetTargetRvaFlag
 */

bool __fastcall RtlGuardIsExportSuppressedAddress(void *a1)
{
  char v2; // [rsp+38h] [rbp+10h] BYREF

  return RtlpGetTargetRvaFlag(a1, &v2) && (v2 & 3) == 2;
}
