/*
 * XREFs of ?get@?$static_lazy@VCompositorTracing@@@details@wil@@QEAAPEAVCompositorTracing@@P6AXXZ@Z
 * Callers:
 *     ??$DwmHolographicInteropTextureSizeChanged@AEAIAEAIAEAI@CompositorTracing@@SAXAEAI00@Z
 *     ?AddHolographicComposition@CHolographicManager@@QEAA_NPEAVCHolographicComposition@@@Z
 *     ?AddHolographicDisplay@CHolographicManager@@QEAA_NPEAVCHolographicDisplay@@@Z
 *     ?AddHolographicViewer@CHolographicManager@@QEAA_NPEAVCHolographicViewer@@@Z
 *     ?AddInteropTexture@CHolographicManager@@QEAA_NPEAVCHolographicInteropTexture@@@Z
 *     ?DwmHolographicCompositionAdd_@CompositorTracing@@QEAAXXZ
 *     ?DwmHolographicCompositionRemove_@CompositorTracing@@QEAAXXZ
 *     ?DwmHolographicDisplayAdd_@CompositorTracing@@QEAAXIAEBU_GUID@@@Z
 *     ?DwmHolographicDisplayRemove_@CompositorTracing@@QEAAXI@Z
 *     ?DwmHolographicDisplayUpdate_@CompositorTracing@@QEAAXI@Z
 *     ?DwmHolographicInteropTextureAdd_@CompositorTracing@@QEAAXI_N@Z
 *     ?DwmHolographicInteropTextureSizeChanged_@CompositorTracing@@QEAAXIII@Z
 *     ?DwmHolographicSuspendRequest_@CompositorTracing@@QEAAX_N@Z
 *     ?DwmHolographicViewerAdd_@CompositorTracing@@QEAAXIK@Z
 *     ?DwmHolographicViewerRemove_@CompositorTracing@@QEAAXI@Z
 *     ?DwmHolographicViewerUpdate_@CompositorTracing@@QEAAXI@Z
 *     ?EnsureHolographicClient@CHolographicManager@@AEAAJXZ
 *     ?EnsureInteropRenderTarget@CHolographicManager@@AEAAJXZ
 *     ?HolographicClientCreated_@CompositorTracing@@QEAAXXZ
 *     ?HolographicInteropTargetCreated_@CompositorTracing@@QEAAXAEBU_LUID@@@Z
 *     ?IsEnabled@CompositorTracing@@SA_NE_K@Z
 *     ?RemoveHolographicComposition@CHolographicManager@@QEAAXPEAVCHolographicComposition@@@Z
 *     ?RemoveHolographicDisplay@CHolographicManager@@QEAAXPEAVCHolographicDisplay@@@Z
 *     ?RemoveHolographicViewer@CHolographicManager@@QEAAXPEAVCHolographicViewer@@@Z
 *     ?RemoveInteropTexture@CHolographicManager@@QEAAXPEAVCHolographicInteropTexture@@@Z
 *     ?ToggleSuspension@CHolographicManager@@UEAAX_N@Z
 *     ?UpdateHolographicDisplay@CHolographicManager@@QEAAXPEAVCHolographicDisplay@@@Z
 *     ?UpdateHolographicViewer@CHolographicManager@@QEAAXPEAVCHolographicViewer@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VCompositorTracing@@@details@wil@@QEAA@XZ
 *     atexit
 */

__int64 *__fastcall wil::details::static_lazy<CompositorTracing>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v4; // rdx
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( InitOnceBeginInitialize(&`CompositorTracing::Instance'::`2'::wrapper, 0, (PBOOL)&v8, (LPVOID *)&v9) && (_DWORD)v8 )
  {
    v6 = &`CompositorTracing::Instance'::`2'::wrapper;
    v9 = &qword_1803E9F20;
    qword_1803E9F20 = (__int64)&CompositorTracing::`vftable';
    qword_1803E9F38 = (__int64)&`CompositorTracing::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<CompositorTracing>::Completer::~Completer(&v6, v4, v5);
  }
  return v9;
}
