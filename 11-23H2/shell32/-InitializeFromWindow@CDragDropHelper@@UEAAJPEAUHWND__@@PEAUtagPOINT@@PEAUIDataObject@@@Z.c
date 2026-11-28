/*
 * XREFs of ?InitializeFromWindow@CDragDropHelper@@UEAAJPEAUHWND__@@PEAUtagPOINT@@PEAUIDataObject@@@Z @ 0x1802EBD40
 * Callers:
 *     SHDoDragDrop @ 0x1802EEC20 (SHDoDragDrop.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x18007A1B8 (IDLData_InitializeClipboardFormats.c)
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x1801A7300 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z @ 0x1801A7D1C (-_CreateDefaultDragImage@CDragDropHelper@@AEAAJPEAUIDataObject@@PEAUSHDRAGIMAGE@@@Z.c)
 *     ?_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z @ 0x1801A88A6 (-_SaveToDataObject@CDragDropHelper@@AEAAJPEAUIDataObject@@@Z.c)
 *     ?_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z @ 0x1801A8A8A (-_SetLayeredDragging@CDragDropHelper@@AEAAJPEAUSHDRAGIMAGE@@@Z.c)
 *     GetDragImageMsg @ 0x1802A266C (GetDragImageMsg.c)
 *     ?_FreeDragData@CDragDropHelper@@AEAAXXZ @ 0x1802ED9E8 (-_FreeDragData@CDragDropHelper@@AEAAXXZ.c)
 *     ?_GetUsingDefaultDragImageCF@@YAGXZ @ 0x1802EDD60 (-_GetUsingDefaultDragImageCF@@YAGXZ.c)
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
    return 2147942487LL;
  IDLData_InitializeClipboardFormats();
  CDragDropHelper::_FreeDragData(this);
  if ( hWnd )
  {
    if ( GetDragImageMsg() )
    {
      v9 = (struct SHDRAGIMAGE *)((char *)this + 72);
      DragImageMsg = GetDragImageMsg();
      if ( SendMessageW(hWnd, DragImageMsg, 0LL, (LPARAM)this + 72) )
        goto LABEL_8;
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
      CDragDropHelper::_SaveToDataObject(this, a4);
  }
  *((_DWORD *)this + 51) = 0;
  return 0LL;
}
