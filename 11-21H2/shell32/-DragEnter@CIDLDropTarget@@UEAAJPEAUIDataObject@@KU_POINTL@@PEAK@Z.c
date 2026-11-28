/*
 * XREFs of ?DragEnter@CIDLDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1804DF550
 * Callers:
 *     ?DragEnter@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18031E190 (-DragEnter@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180337490 (-DragEnter@CUsersLibrariesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18038B920 (-DragEnter@CBitBucketDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18057F450 (-DragEnter@CLibraryDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x18009E5D8 (IDLData_InitializeClipboardFormats.c)
 *     GetClipFormatFlags @ 0x1804B8C30 (GetClipFormatFlags.c)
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
