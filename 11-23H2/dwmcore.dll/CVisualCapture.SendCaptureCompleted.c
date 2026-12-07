/*
 * XREFs of ?SendCaptureCompleted@CVisualCapture@@IEAAXXZ
 * Callers:
 *     ?CheckForCaptureCompleted@CVisualCapture@@IEAAXXZ
 *     ?Render@CVisualCapture@@UEAAJPEAVCDrawingContext@@_NPEA_N@Z
 * Callees:
 *     ?RemoveRenderTarget@CRenderTargetManager@@QEAAXPEAVCRenderTarget@@@Z
 */

void __fastcall CVisualCapture::SendCaptureCompleted(CVisualCapture *this)
{
  __int64 v2; // r10
  __int64 v3; // rax
  unsigned int v4; // ecx
  __int64 v5; // [rsp+20h] [rbp-28h]
  _QWORD v6[3]; // [rsp+30h] [rbp-18h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 2) + 1240LL) + 40LL);
  if ( v2 )
  {
    v3 = *((_QWORD *)this + 6);
    if ( v3 )
    {
      v4 = *(_DWORD *)(v3 + 76);
    }
    else
    {
      v4 = 0;
    }
    v6[0] = v4;
    v6[1] = *((unsigned int *)this + 16);
    LOWORD(v5) = 0;
    CoreUICallSend(v2, (__int64)v6, 2LL, 17LL, v5, (__int64)&unk_18033C02E, v4);
  }
  *((_BYTE *)this + 1913) = 1;
  if ( *((_BYTE *)this + 1912) )
  {
    CRenderTargetManager::RemoveRenderTarget(*(CRenderTargetManager **)(*((_QWORD *)this + 2) + 216LL), this);
  }
}
