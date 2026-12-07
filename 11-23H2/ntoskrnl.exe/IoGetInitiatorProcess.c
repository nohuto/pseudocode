/*
 * XREFs of IoGetInitiatorProcess
 * Callers:
 *     IoIsInitiator32bitProcess
 *     IopCheckInitiatorHint
 * Callees:
 *     IopGetFileObjectExtension
 */

PEPROCESS IoGetInitiatorProcess(PFILE_OBJECT FileObject)
{
  __int64 FileObjectExtension; // rax

  if ( FileObject->FileObjectExtension
    && (FileObjectExtension = IopGetFileObjectExtension((__int64)FileObject, 1, 0LL)) != 0 )
  {
    return *(PEPROCESS *)(FileObjectExtension + 8);
  }
  else
  {
    return 0LL;
  }
}
