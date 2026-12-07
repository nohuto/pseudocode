/*
 * XREFs of IoSetShareAccess
 * Callers:
 *     DifIoSetShareAccessWrapper
 * Callees:
 *     IoSetLinkShareAccess
 */

void __stdcall IoSetShareAccess(
        ACCESS_MASK DesiredAccess,
        ULONG DesiredShareAccess,
        PFILE_OBJECT FileObject,
        PSHARE_ACCESS ShareAccess)
{
  IoSetLinkShareAccess(DesiredAccess, DesiredShareAccess, FileObject, ShareAccess, 0LL, 0);
}
