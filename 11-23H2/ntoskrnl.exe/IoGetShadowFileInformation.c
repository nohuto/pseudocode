/*
 * XREFs of IoGetShadowFileInformation
 * Callers:
 *     <none>
 * Callees:
 *     IopGetFileObjectExtension
 */

PIO_FOEXT_SHADOW_FILE IoGetShadowFileInformation(PFILE_OBJECT FileObject)
{
  return (PIO_FOEXT_SHADOW_FILE)IopGetFileObjectExtension((__int64)FileObject, 9, 0LL);
}
