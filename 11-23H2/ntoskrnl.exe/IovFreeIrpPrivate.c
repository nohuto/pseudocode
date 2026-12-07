/*
 * XREFs of IovFreeIrpPrivate
 * Callers:
 *     IoFreeIrp
 *     IopCompleteRequest
 *     IopfCompleteRequest
 * Callees:
 *     IopFreeIrp
 *     VerifierBugCheckIfAppropriate
 *     VfIoFreeIrp
 */

void __fastcall IovFreeIrpPrivate(ULONG_PTR BugCheckParameter2)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  const void *retaddr; // [rsp+38h] [rbp+0h]

  if ( (MmVerifierData & 0x10) != 0 && !IovpDisabledWithoutReboot )
  {
    if ( *(_WORD *)BugCheckParameter2 != 6 )
    {
      VerifierBugCheckIfAppropriate(0xC9u, (unsigned int)(IovpDisabledWithoutReboot + 1), BugCheckParameter2, 0LL, 0LL);
    }
    if ( *(_QWORD *)(BugCheckParameter2 + 32) != BugCheckParameter2 + 32 )
    {
      VerifierBugCheckIfAppropriate(0xC9u, 2uLL, BugCheckParameter2, 0LL, 0LL);
    }
  }
  if ( !(unsigned int)VfIoFreeIrp((char *)BugCheckParameter2, retaddr) )
  {
    IopFreeIrp(BugCheckParameter2, v2, v3);
  }
}
