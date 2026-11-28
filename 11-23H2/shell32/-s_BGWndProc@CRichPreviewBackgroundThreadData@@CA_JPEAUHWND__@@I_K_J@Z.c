/*
 * XREFs of ?s_BGWndProc@CRichPreviewBackgroundThreadData@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805CA0E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CQueryFocusParams@@UEAAKXZ @ 0x18048A280 (-Release@CQueryFocusParams@@UEAAKXZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x1805C9194 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 *     ?_DoQueryFocus@CRichPreviewBackgroundThreadData@@AEAAXPEAVCQueryFocusParams@@@Z @ 0x1805C9394 (-_DoQueryFocus@CRichPreviewBackgroundThreadData@@AEAAXPEAVCQueryFocusParams@@@Z.c)
 *     ?_DoSetFocus@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1805C9418 (-_DoSetFocus@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1805C9464 (-_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_DoWindowResized@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1805C9694 (-_DoWindowResized@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z @ 0x1805C9E58 (-_NotifyError@CRichPreviewBackgroundThreadData@@AEAAXJ@Z.c)
 *     ?_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x1805CA01C (-_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ.c)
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
        CRichPreviewBackgroundThreadData::_DoLoadFile((CRichPreviewBackgroundThreadData *)WindowLongPtrW, pStm, (int)a4);
      break;
    case 0x403u:
      if ( WindowLongPtrW )
        CRichPreviewBackgroundThreadData::_DoShowFile((HWND *)WindowLongPtrW, v8);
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
        CRichPreviewBackgroundThreadData::_DoWindowResized((CRichPreviewBackgroundThreadData *)WindowLongPtrW, v8);
      break;
    case 0x406u:
      if ( WindowLongPtrW )
        CRichPreviewBackgroundThreadData::_DoSetFocus((CRichPreviewBackgroundThreadData *)WindowLongPtrW, v8);
      break;
    case 0x407u:
      if ( a4 )
      {
        if ( WindowLongPtrW )
          CRichPreviewBackgroundThreadData::_DoQueryFocus(
            (CRichPreviewBackgroundThreadData *)WindowLongPtrW,
            (struct CQueryFocusParams *)a4);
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
