/*
 * XREFs of AleEdgeIFsCleanup @ 0x1C0059B20
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C0022A40 (TlShimOptionalReauthorizeConnection.c)
 *     AleEdgeIFsFlushCache @ 0x1C0059A84 (AleEdgeIFsFlushCache.c)
 * Callees:
 *     PplpRetrieveListIndex @ 0x1C002B4C4 (PplpRetrieveListIndex.c)
 */

void __fastcall AleEdgeIFsCleanup(_QWORD *a1)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx
  struct _LOOKASIDE_LIST_EX *ListIndex; // rax

  if ( a1 )
  {
    v1 = a1;
    do
    {
      v2 = v1 - 1;
      v1 = (_QWORD *)*v1;
      ListIndex = (struct _LOOKASIDE_LIST_EX *)PplpRetrieveListIndex(
                                                 (__int64)gEdgeIFPPLookasideList,
                                                 HIDWORD(KeGetPcr()[1].LockArray));
      ExFreeToLookasideListEx(ListIndex, v2);
    }
    while ( v1 );
  }
}
