/*
 * XREFs of ?s_GetTrayBitmapResult@VirtualDesktopGestureWindow@@KAXPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??_GGetTrayBitmapCallbackData@VirtualDesktopGestureWindow@@QEAAPEAXI@Z
 *     ?GetTrayBitmapResult@VirtualDesktopGestureWindow@@IEAAJAEBUTrayBitmapForVDThumbnailData@@HAEBUCRect@Geometry@@AEAV?$CCoSimpleArray@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIDCompThumbnail@@@WRL@Microsoft@@@@@@PEAUIDCompThumbnail@@@Z
 */

void __fastcall VirtualDesktopGestureWindow::s_GetTrayBitmapResult(HWND a1, __int64 a2, __int64 a3)
{
  int v4; // [rsp+30h] [rbp-18h] BYREF

  VirtualDesktopGestureWindow::GetTrayBitmapResult(
    *(_QWORD *)(a3 + 40),
    a3,
    *(_DWORD *)(a3 + 48),
    (__int64)&v4,
    *(_QWORD **)(a3 + 56),
    *(_QWORD *)(a3 + 64),
    *(_QWORD *)(a3 + 24),
    *(_QWORD *)(a3 + 32));
  VirtualDesktopGestureWindow::GetTrayBitmapCallbackData::`scalar deleting destructor'((VirtualDesktopGestureWindow::GetTrayBitmapCallbackData *)a3);
}
