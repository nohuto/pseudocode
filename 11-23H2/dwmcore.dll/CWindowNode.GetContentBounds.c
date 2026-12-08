/*
 * XREFs of ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?EnsureEffectiveSpriteClip@CWindowNode@@AEAAJXZ
 *     ?GetContentBounds@CVisual@@UEAAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetDxClipShape@CWindowNode@@AEBA?AVCShapePtr@@XZ
 *     ?GetEffectiveBounds@CWindowNode@@AEBAJPEBVCShape@@PEAV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@PEA_N@Z
 *     ?GetTightBounds@CShapePtr@@QEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?GetWindowClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?UnionUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CWindowNode::GetContentBounds(CWindowNode *this, float *a2)
{
  signed __int32 ContentBounds; // eax
  __int64 v5; // rcx
  __int64 v6; // r8
  int *v7; // r9
  DWORD EffectiveBounds; // ebx
  float v9; // xmm1_4
  ULONG v10; // xmm2_4
  ULONG v11; // xmm3_4
  signed __int32 WindowClipShape; // eax
  __int64 v14; // rcx
  signed __int32 TightBounds; // eax
  __int64 v16; // rcx
  __int64 i; // rax
  CShape **DxClipShape; // rax
  __int64 v19; // rcx
  __int64 j; // rax
  unsigned int v21; // [rsp+20h] [rbp-40h]
  _EVENT_DATA_DESCRIPTOR v22; // [rsp+30h] [rbp-30h] BYREF
  __int128 v23; // [rsp+40h] [rbp-20h] BYREF

  ContentBounds = CVisual::GetContentBounds((char *)this, (__int64)a2);
  EffectiveBounds = ContentBounds;
  if ( ContentBounds < 0 )
  {
    v21 = 886;
    goto LABEL_30;
  }
  if ( *((_BYTE *)this + 890) )
  {
    return EffectiveBounds;
  }
  v23 = 0LL;
  if ( *((_BYTE *)this + 895) )
  {
    ContentBounds = CWindowNode::EnsureEffectiveSpriteClip(this);
    EffectiveBounds = ContentBounds;
    if ( ContentBounds < 0 )
    {
      v21 = 900;
    }
    else
    {
      ContentBounds = CWindowNode::GetEffectiveBounds(this, *((CShape **)this + 110), (int *)&v23, 0LL);
      EffectiveBounds = ContentBounds;
      if ( ContentBounds >= 0 )
      {
        for ( i = 0LL; i < 16; i += 4LL )
        {
          *(float *)((char *)&v22.Ptr + i) = (float)*(int *)((char *)&v23 + i);
        }
        TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::UnionUnsafe((_EVENT_DATA_DESCRIPTOR *)a2, &v22);
        goto LABEL_4;
      }
      v21 = 901;
    }
LABEL_30:
    MilInstrumentationCheckHR_MaybeFailFast(v5, 0LL, 0, ContentBounds, v21, 0LL);
    return EffectiveBounds;
  }
LABEL_4:
  if ( *((_BYTE *)this + 896) )
  {
    DxClipShape = (CShape **)CWindowNode::GetDxClipShape((__int64)this, (struct CShapePtr *)&v22, v6, v7);
    EffectiveBounds = CWindowNode::GetEffectiveBounds(this, *DxClipShape, (int *)&v23, 0LL);
    CShapePtr::Release((CShapePtr *)&v22);
    if ( (EffectiveBounds & 0x80000000) != 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, EffectiveBounds, 0x38Bu, 0LL);
      return EffectiveBounds;
    }
    for ( j = 0LL; j < 16; j += 4LL )
    {
      *(float *)((char *)&v22.Ptr + j) = (float)*(int *)((char *)&v23 + j);
    }
    TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::UnionUnsafe((_EVENT_DATA_DESCRIPTOR *)a2, &v22);
  }
  if ( !*((_BYTE *)this + 890) && *((_QWORD *)this + 88) )
  {
    v22 = 0LL;
    if ( !*((_QWORD *)this + 99) )
    {
      v9 = (float)*((int *)this + 183);
      *(float *)&v10 = (float)*((int *)this + 184);
      *(float *)&v11 = (float)*((int *)this + 185);
      *(float *)&v22.Ptr = (float)*((int *)this + 182);
      *((float *)&v22.Ptr + 1) = v9;
      v22.Size = v10;
      v22.Reserved = v11;
LABEL_9:
      TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::UnionUnsafe((_EVENT_DATA_DESCRIPTOR *)a2, &v22);
      return EffectiveBounds;
    }
    *(_QWORD *)&v23 = 0LL;
    BYTE8(v23) = 0;
    WindowClipShape = CWindowNode::GetWindowClipShape(this, (struct CShapePtr *)&v23);
    EffectiveBounds = WindowClipShape;
    if ( WindowClipShape < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, WindowClipShape, 0x3A2u, 0LL);
    }
    else
    {
      TightBounds = CShapePtr::GetTightBounds((__int64 *)&v23);
      EffectiveBounds = TightBounds;
      if ( TightBounds >= 0 )
      {
        CShapePtr::Release((CShapePtr *)&v23);
        goto LABEL_9;
      }
      MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, TightBounds, 0x3A3u, 0LL);
    }
    CShapePtr::Release((CShapePtr *)&v23);
  }
  return EffectiveBounds;
}
