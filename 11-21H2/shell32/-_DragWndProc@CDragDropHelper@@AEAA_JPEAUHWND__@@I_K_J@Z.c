/*
 * XREFs of ?_DragWndProc@CDragDropHelper@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18029E0A8
 * Callers:
 *     ?s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18029FFE0 (-s_DragWndProc@CDragDropHelper@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z @ 0x180166520 (-DataObj_SetDWORDOpt@@YAJPEAUIDataObject@@IK@Z.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AEAAJXZ @ 0x18029D51C (-_AddInfoToWindow@CDragDropHelper@@AEAAJXZ.c)
 *     ?_GetDragIsShowingTextCF@@YAGXZ @ 0x18029EF04 (-_GetDragIsShowingTextCF@@YAGXZ.c)
 */

LRESULT __fastcall CDragDropHelper::_DragWndProc(
        struct IDataObject **this,
        HWND a2,
        __int64 a3,
        WPARAM a4,
        LPARAM lParam)
{
  __int64 v5; // rsi
  unsigned __int16 IsShowingTextCF; // ax

  v5 = 0LL;
  if ( (_DWORD)a3 != 130 )
  {
    if ( (_DWORD)a3 == 275 )
    {
      KillTimer(a2, 1uLL);
      if ( this[20] )
      {
        IsShowingTextCF = _GetDragIsShowingTextCF();
        DataObj_SetDWORDOpt(this[20], IsShowingTextCF, 1);
      }
      *((_DWORD *)this + 47) = 1;
      *((_DWORD *)this + 314) = 1;
    }
    else
    {
      switch ( (_DWORD)a3 )
      {
        case 0x401:
          DestroyWindow(a2);
          return v5;
        case 0x402:
          if ( *((_DWORD *)this + 42) != (_DWORD)a4 )
          {
            *((_DWORD *)this + 42) = a4;
            *((_DWORD *)this + 314) = 1;
          }
          break;
        case 0x403:
          break;
        default:
          return DefWindowProcW(a2, a3, a4, lParam);
      }
      if ( *((_DWORD *)this + 314) )
        CDragDropHelper::_AddInfoToWindow((CDragDropHelper *)this, (__int64)a2, a3);
    }
  }
  return v5;
}
