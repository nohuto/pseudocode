/*
 * XREFs of ?_PositionFrameVisualsAnimated@DCompThumbnailFrame@@AEAAXXZ @ 0x1801059AC
 * Callers:
 *     ?_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ @ 0x1802133EC (-_PositionFrameVisuals@DCompThumbnailFrame@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionVisual@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x1801056FE (--$_SetValueFromAnimationWithTransform@UIDCompositionVisual@@@DCompThumbnailFrame@@AEAAJPEAUIDCo.c)
 *     ??$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJPEAUIDCompositionScaleTransform@@P81@EAAJPEAUIDCompositionAnimation@@@ZPEAUIUIAnimationVariable2@@HMM@Z @ 0x180212658 (--$_SetValueFromAnimationWithTransform@UIDCompositionScaleTransform@@@DCompThumbnailFrame@@AEAAJ.c)
 */

void __fastcall DCompThumbnailFrame::_PositionFrameVisualsAnimated(DCompThumbnailFrame *this)
{
  __int64 v2; // [rsp+28h] [rbp-30h]
  __int64 v3; // [rsp+28h] [rbp-30h]
  __int64 v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+28h] [rbp-30h]
  __int64 v6; // [rsp+30h] [rbp-28h]
  __int64 v7; // [rsp+30h] [rbp-28h]
  __int64 v8; // [rsp+30h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-28h]

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 13) + 32LL))(*((_QWORD *)this + 13));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 48LL))(*((_QWORD *)this + 14));
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
    (_DWORD)this,
    *((_QWORD *)this + 14),
    (unsigned int) IDCompositionScaleTransform::`vcall'{24,{flat}},
    *((_QWORD *)this + 5),
    0,
    COERCE_UNSIGNED_INT((float)*((int *)this + 3)),
    0);
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionScaleTransform>(
    (_DWORD)this,
    *((_QWORD *)this + 13),
    (unsigned int) IDCompositionScaleTransform::`vcall'{40,{flat}},
    *((_QWORD *)this + 5),
    1,
    COERCE_UNSIGNED_INT((float)*((int *)this + 4)),
    COERCE_UNSIGNED_INT((float)(2 * *((_DWORD *)this + 2))));
  *(float *)&v6 = (float)-*((_DWORD *)this + 2) * 0.5;
  *(float *)&v2 = (float)-*((_DWORD *)this + 3) * 0.5;
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionVisual>(
    (__int64)this,
    *((_QWORD *)this + 12),
    (__int64 (__fastcall *)(__int64, __int64)) IDCompositionVisual::`vcall'{24,{flat}},
    *((_QWORD *)this + 5),
    0,
    v2,
    v6);
  *(float *)&v7 = (float)*((int *)this + 2) * 0.5;
  *(float *)&v3 = (float)*((int *)this + 3) * 0.5;
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionVisual>(
    (__int64)this,
    *((_QWORD *)this + 10),
    (__int64 (__fastcall *)(__int64, __int64)) IDCompositionVisual::`vcall'{24,{flat}},
    *((_QWORD *)this + 5),
    0,
    v3,
    v7);
  *(float *)&v8 = (float)-*((_DWORD *)this + 2) * 0.5;
  *(float *)&v4 = (float)-*((_DWORD *)this + 4) * 0.5;
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionVisual>(
    (__int64)this,
    *((_QWORD *)this + 9),
    (__int64 (__fastcall *)(__int64, __int64)) IDCompositionVisual::`vcall'{40,{flat}},
    *((_QWORD *)this + 5),
    1,
    v4,
    v8);
  *(float *)&v9 = (float)*((int *)this + 2) * 0.5;
  *(float *)&v5 = (float)*((int *)this + 4) * 0.5;
  DCompThumbnailFrame::_SetValueFromAnimationWithTransform<IDCompositionVisual>(
    (__int64)this,
    *((_QWORD *)this + 11),
    (__int64 (__fastcall *)(__int64, __int64)) IDCompositionVisual::`vcall'{40,{flat}},
    *((_QWORD *)this + 5),
    1,
    v5,
    v9);
}
