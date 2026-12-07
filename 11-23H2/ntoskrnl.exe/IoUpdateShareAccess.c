/*
 * XREFs of IoUpdateShareAccess
 * Callers:
 *     DifIoUpdateShareAccessWrapper
 * Callees:
 *     IoUpdateLinkShareAccessEx
 */

void __stdcall IoUpdateShareAccess(PFILE_OBJECT FileObject, PSHARE_ACCESS ShareAccess)
{
  IoUpdateLinkShareAccessEx(FileObject, ShareAccess, 0LL, 0);
}
