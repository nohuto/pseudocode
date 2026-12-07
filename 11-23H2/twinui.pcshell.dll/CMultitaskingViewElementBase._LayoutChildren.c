/*
 * XREFs of ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 * Callers:
 *     ?AddChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@@Z
 *     ?EndUpdates@CSwitchItemGrid@@UEAAXXZ
 *     ?FrameRectChanged@CVirtualDesktopContainerElement@@UEAAXAEBUtagRECT@@@Z
 *     ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z
 *     ?ResetRowHeight@CSwitchItemGrid@@UEAAXXZ
 *     ?SetPosition@CMultitaskingViewElementBase@@UEAAXAEBUCRect@Geometry@@W4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?SetThumbnailSourceSize@CSwitchItemElement@@UEAAXAEBUtagSIZE@@@Z
 *     ?Show@CSwitchItemElement@@UEAAXXZ
 *     ?Show@SwitchItemThumbnailElement@@UEAAXXZ
 *     ?UpdateGridMetrics@CSwitchItemGrid@@UEAAXAEBUGridMetrics@@@Z
 * Callees:
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CMultitaskingViewElementBase::_LayoutChildren(struct tagPOINT *a1, unsigned int a2, __int64 a3)
{
  struct tagPOINT *v5; // rdx
  struct tagPOINT v7; // rcx

  v5 = a1 + 7;
  if ( a1[7].x < a1[8].x && a1[7].y < a1[8].y )
  {
    v7 = a1[11];
    if ( v7 )
    {
      (*(void (__fastcall **)(struct tagPOINT, struct tagPOINT *, _QWORD, __int64))(**(_QWORD **)&v7 + 24LL))(
        v7,
        v5,
        a2,
        a3);
    }
    (*(void (__fastcall **)(struct tagPOINT *, _QWORD, __int64))(*(_QWORD *)a1 + 520LL))(a1, a2, a3);
    if ( a1[12].x == 1 )
    {
      CMultitaskingViewElementBase::_PointerMove((CMultitaskingViewElementBase *)a1, a1 + 18);
    }
  }
}
