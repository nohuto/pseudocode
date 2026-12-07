/*
 * XREFs of ??1CResourceProxy@@MEAA@XZ
 * Callers:
 *     ??1CImageLegacyMilBrushProxy@@MEAA@XZ
 *     ??_ECMatrixTransformProxy@@UEAAPEAXI@Z
 *     ??_ECRemoteAppRenderTargetProxy@@MEAAPEAXI@Z
 *     ??_ECRotateTransformProxy@@UEAAPEAXI@Z
 *     ??_GCRedirectVisualProxy@@MEAAPEAXI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CResourceProxy::~CResourceProxy(CResourceProxy *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CTransform3dGroupProxy::`vftable';
  v2 = *((_QWORD *)this + 2);
  if ( v2 && _InterlockedExchangeAdd((volatile signed __int32 *)(v2 + 8), 0xFFFFFFFF) == 1 )
  {
    (**(void (__fastcall ***)(__int64, __int64))v2)(v2, 1LL);
  }
  *(_QWORD *)this = &CGlassColorizationResources::`vftable';
}
