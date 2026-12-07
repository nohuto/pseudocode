/*
 * XREFs of ?SourceSizeChanged@CDCompWindowThumbnail@@UEAAJPEAXAEBUtagSIZE@@AEBUtagRECT@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateChildVisual@CDCompWindowThumbnail@@AEAAJAEBUtagSIZE@@PEAUtagRECT@@@Z
 *     ?_OnSourceCenterChanged@CDCompAbstractThumbnail@@IEAAJXZ
 *     ?_SetProjectionTransformMatrix@CDCompAbstractThumbnail@@IEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDCompWindowThumbnail::SourceSizeChanged(
        _QWORD *a1,
        __int64 a2,
        const struct tagSIZE *a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6)
{
  __int64 result; // rax
  struct IDCompositionVisual **v10; // rdi

  result = 0LL;
  if ( a2 == a1[74] )
  {
    v10 = (struct IDCompositionVisual **)(a1 - 3);
    result = CDCompWindowThumbnail::_CreateChildVisual((CDCompWindowThumbnail *)(a1 - 3), a3, 0LL);
    if ( (int)result >= 0 )
    {
      a1[3] = *a3;
      result = CDCompAbstractThumbnail::_OnSourceCenterChanged(v10);
      if ( (int)result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD *, __int64, _QWORD, __int64))(*a1 + 24LL))(a1, a4, a5, a6);
        if ( (int)result >= 0 )
        {
          return CDCompAbstractThumbnail::_SetProjectionTransformMatrix((CDCompAbstractThumbnail *)v10);
        }
      }
    }
  }
  return result;
}
