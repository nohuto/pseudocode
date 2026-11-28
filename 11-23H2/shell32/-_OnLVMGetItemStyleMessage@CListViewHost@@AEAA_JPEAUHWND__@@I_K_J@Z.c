/*
 * XREFs of ?_OnLVMGetItemStyleMessage@CListViewHost@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801D257E
 * Callers:
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800A7BF0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 * Callees:
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800A6390 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800B5B70 (-s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z.c)
 *     DefSubclassProc @ 0x1800E1E04 (DefSubclassProc.c)
 */

LRESULT __fastcall CListViewHost::_OnLVMGetItemStyleMessage(
        CListViewHost *this,
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        _DWORD *lParam)
{
  signed int v9; // ebx
  _DWORD *v10; // rax
  int v11; // ecx
  signed int v12; // edx
  LRESULT v13; // rbx

  if ( uMsg == 4140 )
  {
    v9 = wParam;
  }
  else
  {
    if ( uMsg != 4171 || (*lParam & 0x1020B) == 0 )
      goto LABEL_16;
    v9 = lParam[1];
  }
  if ( v9 != -1 )
  {
    v10 = (_DWORD *)*((_QWORD *)this + 20);
    v11 = v10 ? *v10 : 0;
    v12 = *((_DWORD *)this + 42);
    if ( (!v10 || !*v10 || v12 > v9 || v9 > v11 + v12 - 1)
      && (int)CListViewHost::_GetItem(this, v9, (struct IItem **)this + 135) >= 0 )
    {
      *((_DWORD *)this + 274) = v9;
    }
  }
LABEL_16:
  v13 = DefSubclassProc(hWnd, uMsg, wParam, (LPARAM)lParam);
  if ( this != (CListViewHost *)-1080LL )
  {
    *((_DWORD *)this + 274) = -1;
    CListViewHost::s_ClearViewItemEntry((unsigned int *)this + 270, 0LL);
  }
  return v13;
}
