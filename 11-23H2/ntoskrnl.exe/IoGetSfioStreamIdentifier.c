/*
 * XREFs of IoGetSfioStreamIdentifier
 * Callers:
 *     <none>
 * Callees:
 *     IopGetSetStreamIdentifier
 */

PVOID __stdcall IoGetSfioStreamIdentifier(PFILE_OBJECT FileObject, PVOID Signature)
{
  void *v3; // [rsp+40h] [rbp+8h] BYREF

  v3 = 0LL;
  if ( !FileObject || !Signature )
  {
    return 0LL;
  }
  IopGetSetStreamIdentifier((__int64)FileObject, 0, (__int64)Signature, &v3, 0);
  return v3;
}
