/*
 * XREFs of xxxInternalInvalidate
 * Callers:
 *     ?InvalidateWEFCOMPOSITEDWindow@@YAHPEAUtagWND@@PEBUtagRECT@@@Z
 *     ?SpbTransfer@@YAHPEAUtagSPB@@PEAUtagWND@@H@Z
 *     ?SPISetIconMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@H@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxSetAndDrawMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@@Z
 *     ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ComposeWindow
 *     SetRedirectedWindow
 *     UpdateWindowMonitor
 *     UserRedrawDesktop
 *     xxxCompositedPaint
 *     xxxInvalidateWallpaperWindow
 *     xxxRedrawWindow
 *     xxxScrollWindowEx
 *     xxxSystemParametersInfoWorker
 *     zzzLockWindowUpdate2
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     __security_check_cookie
 *     IntersectRect
 *     PhysicalToLogicalInPlaceRect
 *     SpbCheckRect
 *     xxxDoSyncPaint
 */

void __fastcall xxxInternalInvalidate(struct tagWND *a1, HRGN a2, unsigned int a3)
{
  unsigned int v3; // r15d
  unsigned int v4; // edi
  HRGN v5; // r13
  HWND v6; // r14
  struct tagWND *i; // rbx
  __int64 v8; // rdx
  RECT *p_rcDst; // rax
  __int64 v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // rsi
  __int64 v16; // rdx
  char v17; // al
  LONG left; // edx
  LONG right; // ecx
  LONG top; // edx
  LONG bottom; // ecx
  _QWORD *v22; // r8
  __int64 RectRgnIndirect; // rax
  __int64 v24; // [rsp+30h] [rbp-40h]
  HWND v25; // [rsp+38h] [rbp-38h]
  RECT rcSrc2; // [rsp+40h] [rbp-30h] BYREF
  tagRECT rcDst; // [rsp+50h] [rbp-20h] BYREF

  v3 = 0;
  v25 = 0LL;
  v4 = a3;
  v24 = 0LL;
  v5 = a2;
  v6 = (HWND)a1;
  i = 0LL;
  rcSrc2 = 0LL;
  if ( (a3 & 1) != 0 )
  {
    for ( i = a1; i; i = (struct tagWND *)*((_QWORD *)i + 13) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)i + 5) + 27LL) & 2) != 0 )
      {
        break;
      }
    }
    if ( i )
    {
      if ( a2 == (HRGN)1 )
      {
        RectRgnIndirect = GreCreateRectRgnIndirect(*((_QWORD *)a1 + 5) + 88LL);
        v24 = RectRgnIndirect;
        if ( RectRgnIndirect )
        {
          v5 = (HRGN)RectRgnIndirect;
        }
      }
      else
      {
        v24 = 0LL;
      }
      v25 = v6;
      v4 |= 0x80u;
      v6 = (HWND)i;
    }
  }
  v8 = *((_QWORD *)v6 + 5);
  if ( (((v4 & 1) != 0) & (*(_BYTE *)(v8 + 26) >> 3)) != 0 )
  {
    *((_DWORD *)v6 + 80) |= 0x4000u;
  }
  if ( (v4 & 0x400) != 0 )
  {
    rcSrc2 = *(RECT *)(v8 + 88);
  }
  else
  {
    rcDst = *(tagRECT *)(v8 + 104);
  }
  p_rcDst = &rcDst;
  if ( (v4 & 0x400) != 0 )
  {
    p_rcDst = &rcSrc2;
  }
  rcSrc2 = *p_rcDst;
  if ( (v4 & 9) != 0 )
  {
    v10 = (__int64)v5;
    if ( v5 == (HRGN)1 )
    {
      v11 = *((_QWORD *)v6 + 5);
      v10 = ghrgnInv1;
      v12 = (v4 & 0x400) != 0 ? v11 + 88 : v11 + 104;
      SetRectRgnIndirect(ghrgnInv1, v12);
      v13 = *(_QWORD *)(*((_QWORD *)v6 + 5) + 168LL);
      if ( v13 )
      {
        GreCombineRgn(ghrgnInv1, ghrgnInv1, v13, 1LL);
      }
    }
  }
  else
  {
    v10 = ghrgnInv1;
    SetEmptyRgn(ghrgnInv1);
  }
  if ( (v4 & 9) != 0
    && (v4 & 1) != 0
    && (v14 = (__int64)v6, (*(_BYTE *)(*((_QWORD *)v6 + 5) + 27LL) & 0x20) == 0)
    && (v15 = *((_QWORD *)v6 + 13)) != 0 )
  {
    while ( 1 )
    {
      v16 = *(_QWORD *)(v15 + 40);
      v17 = *(_BYTE *)(v16 + 31);
      if ( (v17 & 0x10) == 0 || (v17 & 0x20) != 0 )
      {
        break;
      }
      rcDst = *(tagRECT *)(v16 + 104);
      PhysicalToLogicalInPlaceRect(v14, (unsigned int *)&rcDst);
      left = rcSrc2.left;
      right = rcSrc2.right;
      if ( rcSrc2.left <= rcDst.left )
      {
        left = rcDst.left;
      }
      rcSrc2.left = left;
      if ( rcSrc2.right >= rcDst.right )
      {
        right = rcDst.right;
      }
      rcSrc2.right = right;
      if ( left >= right )
      {
        break;
      }
      top = rcSrc2.top;
      bottom = rcSrc2.bottom;
      if ( rcSrc2.top <= rcDst.top )
      {
        top = rcDst.top;
      }
      rcSrc2.top = top;
      if ( rcSrc2.bottom >= rcDst.bottom )
      {
        bottom = rcDst.bottom;
      }
      rcSrc2.bottom = bottom;
      if ( top >= bottom )
      {
        break;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(v15 + 40) + 27LL) & 0x20) == 0 )
      {
        v14 = v15;
        v15 = *(_QWORD *)(v15 + 104);
        if ( v15 )
        {
          continue;
        }
      }
      goto LABEL_35;
    }
  }
  else
  {
LABEL_35:
    if ( (v4 & 0x1001) == 0x1001 )
    {
      if ( *(_QWORD *)(gpDispInfo + 32LL) )
      {
        rcDst = 0LL;
        if ( (unsigned int)GreGetRgnBox(v10, (__int64)&rcDst) )
        {
          IntersectRect(&rcDst, &rcDst, &rcSrc2);
          SpbCheckRect((struct tagWND *)v6, &rcDst, 0LL);
        }
      }
    }
    InternalInvalidate2((struct tagWND *)v6, (unsigned __int64)v5, v10, &rcSrc2, v4);
    if ( i )
    {
      v6 = v25;
      if ( v24 )
      {
        GreDeleteObject(v24);
      }
    }
    if ( (v4 & 0x100) != 0 )
    {
      xxxInternalUpdateWindow((struct tagWND *)v6, (v4 & 0x40) == 0, v22);
    }
    else if ( (v4 & 0x200) != 0 )
    {
      if ( (v4 & 0x40) == 0 )
      {
        v3 = 4;
        if ( (v4 & 0x80u) != 0 )
        {
          v3 = 32;
        }
      }
      xxxDoSyncPaint(v6, v3);
    }
  }
}
