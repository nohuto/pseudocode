/*
 * XREFs of ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x18029C660
 * Callers:
 *     ?DragEnter@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagPOINT@@K@Z @ 0x18029C5C0 (-DragEnter@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagPOINT@@K@Z.c)
 *     ?DragEnterWindowCoords@CDragDropHelper@@QEAAHPEAUHWND__@@UtagPOINT@@PEAUIDataObject@@@Z @ 0x18029C5E8 (-DragEnterWindowCoords@CDragDropHelper@@QEAAHPEAUHWND__@@UtagPOINT@@PEAUIDataObject@@@Z.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x18009E5D8 (IDLData_InitializeClipboardFormats.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIScrollingWindow@@@@YAXPEAPEAUIScrollingWindow@@@Z @ 0x18021B028 (--$SafeRelease@UIScrollingWindow@@@@YAXPEAPEAUIScrollingWindow@@@Z.c)
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z @ 0x18029C7F0 (-DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x18029D51C (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ @ 0x18029DE2C (-_CreateDragWindow@CDragDropHelper@@AEAAHXZ.c)
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ @ 0x18029EC04 (-_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x18029F418 (-_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x18029FCDC (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18029FDEC (-s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 */

int __fastcall CDragDropHelper::DragEnterWithScroll(
        CDragDropHelper *this,
        HWND DesktopWindow,
        struct IScrollingWindow *a3,
        IUnknown *a4,
        struct tagPOINT *a5)
{
  int result; // eax
  const struct _GUID *v10; // rdx

  if ( !a5 )
    return -2147024809;
  IDLData_InitializeClipboardFormats();
  *((_DWORD *)this + 316) = 0;
  *((_DWORD *)this + 314) = 0;
  *((_DWORD *)this + 315) = 0;
  IUnknown_Set((IUnknown **)this + 19, a4);
  if ( *((_QWORD *)this + 19) )
    CDragDropHelper::_ExtractOneTimeData((CDragDropHelper *)((char *)this - 8));
  if ( *((_QWORD *)this + 10)
    || (result = CDragDropHelper::_LoadFromDataObject((CDragDropHelper *)((char *)this - 8), (struct IDataObject *)a4),
        result >= 0) )
  {
    if ( !DesktopWindow )
      DesktopWindow = GetDesktopWindow();
    *((_QWORD *)this + 2) = DesktopWindow;
    SafeRelease<IScrollingWindow>((__int64 *)this + 3);
    if ( a3 )
      result = (**(__int64 (__fastcall ***)(struct IScrollingWindow *, GUID *, char *))a3)(
                 a3,
                 &GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234,
                 (char *)this + 24);
    else
      result = CScrollingHwnd::s_CreateInstance(*((HWND *)this + 2), v10, (void **)this + 3);
    if ( result >= 0 )
    {
      result = CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)((char *)this - 8));
      if ( result >= 0 )
      {
        if ( (unsigned int)CDragDropHelper::_CreateDragWindow((CDragDropHelper *)((char *)this - 8)) )
        {
          if ( !*((_QWORD *)this + 10) && !*((_DWORD *)this + 47) )
            CDragDropHelper::_StartExtractionThread((CDragDropHelper *)((char *)this - 8));
          CDragDropHelper::DragOver(this, a5, 0);
          return 0;
        }
        else
        {
          return -2147467259;
        }
      }
    }
  }
  return result;
}
