/*
 * XREFs of ?GetEffectiveBounds@CWindowNode@@AEBAJPEBVCShape@@PEAV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@PEA_N@Z
 * Callers:
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ?IntersectUnsafe@?$TMilRect@HUtagRECT@@UMilPointAndSizeL@@U_CMilRectL_@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     ?IsAxisAlignedRectangle@CShape@@QEBA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PixelAlign@@YA?AV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@AEBUMilRectF@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWindowNode::GetEffectiveBounds(_DWORD *a1, CShape *a2, int *a3, bool *a4)
{
  unsigned __int32 v4; // ebx
  bool v8; // si
  __int64 v9; // rax
  signed __int32 v10; // eax
  __int64 v11; // rcx
  _EVENT_DATA_DESCRIPTOR v13; // [rsp+30h] [rbp-58h] BYREF
  int v14[4]; // [rsp+40h] [rbp-48h] BYREF

  v4 = 0;
  *a3 = 0;
  a3[1] = 0;
  v8 = 1;
  a3[2] = a1[192] - a1[190];
  a3[3] = a1[193] - a1[191];
  if ( a2 )
  {
    v9 = *(_QWORD *)a2;
    v13 = 0LL;
    v10 = (*(__int64 (__fastcall **)(CShape *, _EVENT_DATA_DESCRIPTOR *, _QWORD))(v9 + 48))(a2, &v13, 0LL);
    v4 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x358u, 0LL);
      return v4;
    }
    PixelAlign(v14, &v13);
    TMilRect<int,tagRECT,MilPointAndSizeL,RectUniqueness::_CMilRectL_>::IntersectUnsafe(a3, v14);
    v8 = CShape::IsAxisAlignedRectangle(a2) != 0;
  }
  if ( a4 )
  {
    *a4 = v8;
  }
  return v4;
}
