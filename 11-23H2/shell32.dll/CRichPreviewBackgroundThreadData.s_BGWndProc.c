/*
 * XREFs of ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z
 *     ?_DoQueryFocus@CRichPreviewBackgroundThreadData@@AEAAXPEAVCQueryFocusParams@@@Z
 *     ?_DoSetFocus@CRichPreviewBackgroundThreadData@@AEAAXXZ
 *     ?_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ
 *     ?_DoWindowResized@CRichPreviewBackgroundThreadData@@AEAAXXZ
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z
 *     ?_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ
 *     ?Release@CQueryFocusParams@@UEAAKXZ
 */

LRESULT __fastcall CRichPreviewBackgroundThreadData::s_BGWndProc(HWND hWnd, UINT Msg, LPSTREAM pStm, LONG_PTR *a4)
{
  const unsigned __int16 *v8; // rdx
  LONG_PTR WindowLongPtrW; // rbx
  int v11; // eax

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  switch ( Msg )
  {
    case 1u:
      SetWindowLongPtrW(hWnd, -21, *a4);
      break;
    case 0x401u:
      PostQuitMessage(0);
      break;
    case 0x402u:
      if ( WindowLongPtrW && pStm )
      {
        CRichPreviewBackgroundThreadData::_DoLoadFile((CRichPreviewBackgroundThreadData *)WindowLongPtrW, pStm, (int)a4);
      }
      break;
    case 0x403u:
      if ( WindowLongPtrW )
      {
        CRichPreviewBackgroundThreadData::_DoShowFile((CRichPreviewBackgroundThreadData *)WindowLongPtrW, v8);
      }
      break;
    case 0x404u:
      if ( WindowLongPtrW )
      {
        v11 = CRichPreviewBackgroundThreadData::_UnloadNow((CRichPreviewBackgroundThreadData *)WindowLongPtrW, v8);
        PostMessageW(*(HWND *)(WindowLongPtrW + 24), 0x416u, *(unsigned int *)(WindowLongPtrW + 104), v11);
      }
      break;
    case 0x405u:
      if ( WindowLongPtrW )
      {
        CRichPreviewBackgroundThreadData::_DoWindowResized((CRichPreviewBackgroundThreadData *)WindowLongPtrW, v8);
      }
      break;
    case 0x406u:
      if ( WindowLongPtrW )
      {
        CRichPreviewBackgroundThreadData::_DoSetFocus((CRichPreviewBackgroundThreadData *)WindowLongPtrW, v8);
      }
      break;
    case 0x407u:
      if ( a4 )
      {
        if ( WindowLongPtrW )
        {
          CRichPreviewBackgroundThreadData::_DoQueryFocus((HANDLE *)WindowLongPtrW, (struct CQueryFocusParams *)a4);
        }
        CQueryFocusParams::Release((CQueryFocusParams *)a4);
      }
      break;
    case 0x408u:
      if ( WindowLongPtrW )
      {
        CRichPreviewBackgroundThreadData::_UnloadNow((CRichPreviewBackgroundThreadData *)WindowLongPtrW, v8);
        CRichPreviewBackgroundThreadData::_NotifyError((CRichPreviewBackgroundThreadData *)WindowLongPtrW, -2147217664);
      }
      break;
    default:
      return DefWindowProcW(hWnd, Msg, (WPARAM)pStm, (LPARAM)a4);
  }
  return 0LL;
}
