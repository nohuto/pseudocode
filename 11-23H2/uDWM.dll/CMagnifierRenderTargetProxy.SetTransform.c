/*
 * XREFs of ?SetTransform@CMagnifierRenderTargetProxy@@QEAAJPEBVCMatrixTransformProxy@@@Z
 * Callers:
 *     ?Initialize@CMagnifier@@AEAAJXZ
 *     ?OnSetRenderTargetTextures@CMagnifier@@QEAAJPEBUMAGN_ADAPTERTEXTURES@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMagnifierRenderTargetProxy::SetTransform(
        CMagnifierRenderTargetProxy *this,
        const struct CMatrixTransformProxy *a2)
{
  unsigned int v2; // eax

  v2 = 0;
  if ( a2 )
  {
    v2 = *(_DWORD *)(*((_QWORD *)a2 + 2) + 24LL);
  }
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this + 2) + 16LL) + 600LL))(
           *(_QWORD *)(*((_QWORD *)this + 2) + 16LL),
           *(unsigned int *)(*((_QWORD *)this + 2) + 24LL),
           v2);
}
