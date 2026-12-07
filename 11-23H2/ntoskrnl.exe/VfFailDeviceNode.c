/*
 * XREFs of VfFailDeviceNode
 * Callers:
 *     <none>
 * Callees:
 *     VerifierBugCheckIfAppropriate
 *     VfIsVerificationEnabled
 */

LOGICAL __fastcall VfFailDeviceNode(
        struct _DRIVER_OBJECT *BugCheckParameter2,
        ULONG BugCheckCode,
        ULONG_PTR BugCheckParameter1)
{
  ULONG_PTR v4; // rdi
  LOGICAL result; // eax

  v4 = (unsigned int)BugCheckParameter1;
  result = VfIsVerificationEnabled(1, BugCheckParameter2);
  if ( result )
  {
    return VerifierBugCheckIfAppropriate(BugCheckCode, v4, (ULONG_PTR)BugCheckParameter2, 0LL, 0LL);
  }
  return result;
}
