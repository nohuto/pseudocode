/*
 * XREFs of ?_ShowHideImmersiveBackground@CLivePreview@@AEAAXXZ
 * Callers:
 *     ?_StartAnimateOpaqueVisuals@CLivePreview@@AEAAJAEBV?$DynArray@PEAVCWindowData@@$0A@@@_N@Z
 * Callees:
 *     ?_GetCoverageStateOfWindow@CLivePreview@@AEAA?AW4COVERAGESTATE@@PEAVCWindowData@@PEAUtagRECT@@@Z
 *     ?s_GetCoverageStateOfTwoRects@CLivePreview@@CA?AW4COVERAGESTATE@@PEBUtagRECT@@0PEAU3@@Z
 *     ?StartLivePreviewAnimation@CTopLevelWindow@@QEAAJW4Enum@LivePreviewAnimation@@@Z
 *     __security_check_cookie
 */

void __fastcall CLivePreview::_ShowHideImmersiveBackground(CLivePreview *this)
{
  unsigned int v1; // ebp
  const RECT **v3; // r15
  const RECT **v4; // rdi
  __int64 v5; // r13
  const RECT *v6; // rsi
  const RECT *v7; // rdx
  tagRECT v8; // [rsp+20h] [rbp-48h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 108) )
  {
    while ( 1 )
    {
      v3 = (const RECT **)*((_QWORD *)this + 63);
      v4 = (const RECT **)*((_QWORD *)this + 62);
      v5 = *(_QWORD *)(*((_QWORD *)this + 51) + 16LL * v1);
      v6 = *(const RECT **)(v5 + 752);
      if ( (((char *)v3 - (char *)v4) & 0xFFFFFFFFFFFFFFF8uLL) != 0 )
      {
        break;
      }
      if ( !v6 || !(unsigned int)CLivePreview::_GetCoverageStateOfWindow(this, *(_QWORD *)(v5 + 752)) )
      {
        goto LABEL_15;
      }
LABEL_5:
      if ( *(_BYTE *)(*((_QWORD *)this + 51) + 16LL * v1 + 8) )
      {
        CTopLevelWindow::StartLivePreviewAnimation(v5, 3);
        *(_BYTE *)(*((_QWORD *)this + 51) + 16LL * v1 + 8) = 0;
      }
LABEL_17:
      if ( ++v1 >= *((_DWORD *)this + 108) )
      {
        return;
      }
    }
    while ( v4 != v3 )
    {
      v7 = *v4;
      if ( (*v4)[8].top == 1 )
      {
        if ( v6 && (unsigned int)CLivePreview::_GetCoverageStateOfWindow(this, (__int64)v6) )
        {
          goto LABEL_5;
        }
      }
      else
      {
        v8 = 0LL;
        if ( v6 && (unsigned int)CLivePreview::s_GetCoverageStateOfTwoRects(v6 + 3, v7 + 3, &v8) == 1 )
        {
          goto LABEL_5;
        }
      }
      ++v4;
    }
LABEL_15:
    if ( !*(_BYTE *)(*((_QWORD *)this + 51) + 16LL * v1 + 8) )
    {
      CTopLevelWindow::StartLivePreviewAnimation(v5, 4);
      *(_BYTE *)(*((_QWORD *)this + 51) + 16LL * v1 + 8) = 1;
    }
    goto LABEL_17;
  }
}
