/*
 * XREFs of IoGetSilo
 * Callers:
 *     IopAllocateFoExtensionsOnCreate
 *     IopAllocRealFileObject
 *     IopParseDevice
 * Callees:
 *     <none>
 */

PESILO IoGetSilo(PFILE_OBJECT FileObject)
{
  _QWORD *FileObjectExtension; // rax
  __int64 v2; // rax

  FileObjectExtension = FileObject->FileObjectExtension;
  if ( FileObjectExtension && FileObjectExtension != IopRevocationExtension && (v2 = FileObjectExtension[8]) != 0 )
  {
    return *(PESILO *)(v2 + 8);
  }
  else
  {
    return 0LL;
  }
}
