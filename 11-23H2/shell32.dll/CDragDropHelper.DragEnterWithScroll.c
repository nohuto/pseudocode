/*
 * XREFs of ?DragEnterWithScroll@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIScrollingWindow@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 * Callers:
 *     ?DragEnter@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUIDataObject@@PEAUtagPOINT@@K@Z
 *     ?DragEnterWindowCoords@CDragDropHelper@@QEAAHPEAUHWND__@@UtagPOINT@@PEAUIDataObject@@@Z
 * Callees:
 *     ??$SafeRelease@UIScrollingWindow@@@@YAXPEAPEAUIScrollingWindow@@@Z
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ
 *     ?_CreateDragWindow@CDragDropHelper@@AEAAHXZ
 *     ?_ExtractOneTimeData@CDragDropHelper@@AEAAXXZ
 *     ?_LoadFromDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ
 *     ?DragOver@CDragDropHelper@@UEAAJPEAUtagPOINT@@K@Z
 *     ?s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 *     IDLData_InitializeClipboardFormats
 */

__int64 __fastcall CDragDropHelper::DragEnterWithScroll(
        CDragDropHelper *this,
        HWND DesktopWindow,
        struct IScrollingWindow *a3,
        IUnknown *a4,
        struct tagPOINT *a5)
{
  __int64 result; // rax
  const struct _GUID *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // r8

  if ( !a5 )
  {
    return 2147942487LL;
  }
  IDLData_InitializeClipboardFormats();
  *((_DWORD *)this + 316) = 0;
  *((_DWORD *)this + 314) = 0;
  *((_DWORD *)this + 315) = 0;
  IUnknown_Set((IUnknown **)this + 19, a4);
  if ( *((_QWORD *)this + 19) )
  {
    CDragDropHelper::_ExtractOneTimeData((CDragDropHelper *)((char *)this - 8));
  }
  if ( *((_QWORD *)this + 10)
    || (result = CDragDropHelper::_LoadFromDataObject((CDragDropHelper *)((char *)this - 8), (struct IDataObject *)a4),
        (int)result >= 0) )
  {
    if ( !DesktopWindow )
    {
      DesktopWindow = GetDesktopWindow();
    }
    *((_QWORD *)this + 2) = DesktopWindow;
    SafeRelease<IScrollingWindow>((__int64 *)this + 3);
    if ( a3 )
    {
      result = (**(__int64 (__fastcall ***)(struct IScrollingWindow *, GUID *, char *))a3)(
                 a3,
                 &GUID_bad720c2_1cfb_4c93_a340_4146d2ccc234,
                 (char *)this + 24);
    }
    else
    {
      result = CScrollingHwnd::s_CreateInstance(*((HWND *)this + 2), v10, (void **)this + 3);
    }
    if ( (int)result >= 0 )
    {
      result = CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)((char *)this - 8), v11, v12);
      if ( (int)result >= 0 )
      {
        if ( (unsigned int)CDragDropHelper::_CreateDragWindow((CDragDropHelper *)((char *)this - 8)) )
        {
          if ( !*((_QWORD *)this + 10) && !*((_DWORD *)this + 47) )
          {
            CDragDropHelper::_StartExtractionThread((CDragDropHelper *)((char *)this - 8));
          }
          CDragDropHelper::DragOver(this, a5);
          return 0LL;
        }
        else
        {
          return 2147500037LL;
        }
      }
    }
  }
  return result;
}
