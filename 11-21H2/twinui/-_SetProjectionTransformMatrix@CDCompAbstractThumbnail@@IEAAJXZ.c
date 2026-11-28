/*
 * XREFs of ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801F6650
 * Callers:
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z @ 0x1801F4530 (-SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAni.c)
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ @ 0x1801F5834 (-_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA?AU_D3DMATRIX@@I@Z @ 0x1801F635C (-_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA-AU_D3DMATRIX@@I@Z.c)
 */

__int64 __fastcall CDCompAbstractThumbnail::_SetProjectionTransformMatrix(CDCompAbstractThumbnail *this)
{
  __int64 v1; // rbx
  __int64 result; // rax
  struct _D3DMATRIX *ProjectionMatrix; // rax
  __int64 (__fastcall *v4)(__int64, struct _D3DMATRIX *); // r11
  struct _D3DMATRIX v5; // [rsp+20h] [rbp-58h] BYREF

  v1 = *((_QWORD *)this + 12);
  result = 0LL;
  if ( v1 )
  {
    ProjectionMatrix = CDCompAbstractThumbnail::_MakeProjectionMatrix(
                         this,
                         &v5,
                         (int)((double)*((int *)this + 12) * 1.100000023841858));
    return v4(v1, ProjectionMatrix);
  }
  return result;
}
