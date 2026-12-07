/*
 * XREFs of ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ
 * Callers:
 *     ?_EnsureTiltAnimationVariable@CDCompAbstractThumbnail@@IEAAJXZ
 *     ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callees:
 *     ?_MakeProjectionMatrix@CDCompAbstractThumbnail@@AEAA?AU_D3DMATRIX@@I@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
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
