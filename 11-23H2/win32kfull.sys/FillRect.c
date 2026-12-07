/*
 * XREFs of FillRect
 * Callers:
 *     ?BltMe4Times@@YAXIHHPEAUHDC__@@PEAUtagCURSOR@@I@Z
 *     ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 *     ?CreateDPIBitmapStrip@@YAHI@Z
 *     ?DrawBox@@YAHPEAUHDC__@@PEAUtagRECT@@I@Z
 *     ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 *     ?DrawGroove@@YAXPEAUHDC__@@PEAUHBRUSH__@@PEAUtagRECT@@H@Z
 *     ?DrawMenuMark@@YAHPEAUHDC__@@PEAUtagRECT@@II@Z
 *     ?DrawSonar@@YAXPEAUHDC__@@@Z
 *     ?FillCaptionGradient@@YAXPEAUHDC__@@PEBUtagRECT@@H@Z
 *     ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 *     ?xxxDrawSwitchWndHilite@@YAXPEAUtagSwitchWndInfo@@PEAUHDC__@@HHH@Z
 *     ?xxxPaintIconsInSwitchWindow@@YAXPEAUtagWND@@PEAUtagSwitchWndInfo@@PEAUHDC__@@HHHHHPEAUtagCURSOR@@@Z
 *     ?xxxPaintSwitchWindow@@YAXPEAUtagWND@@@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxTooltipRender@@YAXPEAUtagTOOLTIPWND@@PEAUHDC__@@@Z
 *     DrawEdge
 *     DrawPushButton
 *     PaintScreenBackground
 *     SetRedirectedWindow
 *     xxxDesktopPaintCallback
 *     xxxDrawCaptionTemp
 *     xxxPaintRect
 * Callees:
 *     GrePolyPatBlt
 */

int __stdcall FillRect(HDC a1, LPCRECT a2, HBRUSH a3)
{
  HBRUSH v3; // r10
  LONG top; // r9d
  int v5; // eax
  int v6; // eax
  int v8; // [rsp+20h] [rbp-38h]
  _DWORD v9[4]; // [rsp+30h] [rbp-28h] BYREF
  HBRUSH v10; // [rsp+40h] [rbp-18h]

  v3 = a3;
  if ( (unsigned __int64)a3 - 1 <= 0x1E )
  {
    v3 = *(HBRUSH *)(gpsi + 8LL * ((_QWORD)a3 - 1) + 4696);
  }
  top = a2->top;
  v5 = a2->right - a2->left;
  v9[0] = a2->left;
  v9[2] = v5;
  v6 = a2->bottom - top;
  v9[1] = top;
  v9[3] = v6;
  v10 = v3;
  return GrePolyPatBlt((__int64)a1, 15728673, (struct _POLYPATBLT *)v9, 1, v8);
}
