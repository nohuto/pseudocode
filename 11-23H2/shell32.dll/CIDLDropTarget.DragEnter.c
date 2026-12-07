/*
 * XREFs of ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     ?DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     GetClipFormatFlags
 *     IDLData_InitializeClipboardFormats
 */

__int64 __fastcall CIDLDropTarget::DragEnter(
        CIDLDropTarget *this,
        IUnknown *a2,
        int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  IDLData_InitializeClipboardFormats();
  *((_DWORD *)this + 12) = a3;
  *((_DWORD *)this + 16) = *a5;
  IUnknown_Set((IUnknown **)this + 7, a2);
  GetClipFormatFlags(*((struct IDataObject **)this + 7), (_DWORD *)this + 17, (_DWORD *)this + 18);
  return 0LL;
}
