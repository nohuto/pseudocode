/*
 * XREFs of AlpcpDeleteView
 * Callers:
 *     AlpcpCaptureViewAttributeInternal
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpReleaseViewAttribute
 *     NtAlpcCreateSectionView
 *     NtAlpcDeleteSectionView
 * Callees:
 *     AlpcpDeleteBlob
 *     AlpcpDereferenceBlobEx
 */

char __fastcall AlpcpDeleteView(ULONG_PTR BugCheckParameter2)
{
  if ( !AlpcpDeleteBlob(BugCheckParameter2) )
  {
    return 0;
  }
  AlpcpDereferenceBlobEx(BugCheckParameter2, 1);
  return 1;
}
