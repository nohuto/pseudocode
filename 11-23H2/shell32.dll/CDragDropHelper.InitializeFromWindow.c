/*
 * XREFs of ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z
 * Callers:
 *     SHDoDragDrop
 * Callees:
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ
 *     ?_GetUsingDefaultDragImageCF@@YAGXZ
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z
 *     ?_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z
 *     GetDragImageMsg
 *     IDLData_InitializeClipboardFormats
 */

__int64 __fastcall CDragDropHelper::InitializeFromWindow(
        CDragDropHelper *this,
        HWND hWnd,
        struct tagPOINT *a3,
        struct IDataObject *a4)
{
  struct IDataObject *v8; // rdx
  struct SHDRAGIMAGE *v9; // rdi
  UINT DragImageMsg; // eax
  __int16 UsingDefaultDragImageCF; // ax

  if ( !a4 )
  {
    return 2147942487LL;
  }
  IDLData_InitializeClipboardFormats();
  CDragDropHelper::_FreeDragData(this);
  if ( hWnd )
  {
    if ( GetDragImageMsg() )
    {
      v9 = (struct SHDRAGIMAGE *)((char *)this + 72);
      DragImageMsg = GetDragImageMsg();
      if ( SendMessageW(hWnd, DragImageMsg, 0LL, (LPARAM)this + 72) )
      {
        goto LABEL_8;
      }
    }
  }
  v9 = (struct SHDRAGIMAGE *)((char *)this + 72);
  if ( (int)CDragDropHelper::_CreateDefaultDragImage((HWND *)this, v8, (struct SHDRAGIMAGE *)((char *)this + 72)) >= 0 )
  {
    UsingDefaultDragImageCF = _GetUsingDefaultDragImageCF();
    DataObj_SetDWORDOpt(a4, UsingDefaultDragImageCF, 1);
    *((_DWORD *)this + 46) = 1;
LABEL_8:
    if ( (int)CDragDropHelper::_SetLayeredDragging(this, v9) >= 0 )
    {
      CDragDropHelper::_SaveToDataObject(this, a4);
    }
  }
  *((_DWORD *)this + 51) = 0;
  return 0LL;
}
