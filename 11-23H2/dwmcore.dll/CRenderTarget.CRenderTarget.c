/*
 * XREFs of ??0CRenderTarget@@IEAA@PEAVCComposition@@@Z
 * Callers:
 *     ??0CDDARenderTarget@@IEAA@PEAUIDXGIOutputDWM@@AEBVRenderTargetInfo@@@Z
 *     ??0CDDisplayRenderTarget@@IEAA@PEAVCComposition@@@Z
 *     ??0CHolographicInteropTarget@@IEAA@PEAVCComposition@@@Z
 *     ??0CLegacyRenderTarget@@IEAA@PEAVCComposition@@@Z
 *     ??0COffScreenRenderTarget@@IEAA@PEAVCComposition@@AEBVCResourceTag@@@Z
 *     ??0CRemoteAppRenderTarget@@IEAA@PEAVCComposition@@@Z
 *     ??0CRemoteRenderTarget@@IEAA@PEAVCComposition@@@Z
 * Callees:
 *     <none>
 */

CRenderTarget *__fastcall CRenderTarget::CRenderTarget(CRenderTarget *this, struct CComposition *a2)
{
  CRenderTarget *result; // rax

  *((_DWORD *)this + 2) = 0;
  *((_QWORD *)this + 2) = a2;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *(_QWORD *)this = &CNotificationResource::`vftable';
  *((_QWORD *)this + 9) = &IVisualTreeClient::`vftable'{for `IVisualTreeClient'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 10) + 4LL) + 80) = &COverlaySwapChainBase::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  result = this;
  *((_WORD *)this + 70) = 256;
  *((_DWORD *)this + 28) = 28;
  *(_QWORD *)((char *)this + 116) = 3LL;
  *(_QWORD *)((char *)this + 124) = 0LL;
  *((_DWORD *)this + 33) = 0;
  *((_DWORD *)this + 34) = 1065353216;
  return result;
}
