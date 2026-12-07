/*
 * XREFs of ?EnsureEffectiveSpriteClip@CWindowNode@@AEAAJXZ
 * Callers:
 *     ?CollectOcclusion@CWindowNode@@UEAAJPEAVCOcclusionContext@@PEAVCOcclusionInfo@@@Z
 *     ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?RenderContent@CWindowNode@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ??$SAFE_DELETE@VCShape@@@@YAXAEAPEAVCShape@@@Z
 *     ??1CRegionShape@@UEAA@XZ
 *     ??ACPtrArrayBase@@IEBA_K_K@Z
 *     ?BuildFromRects@CRegionShape@@QEAAXPEBV?$TMilRect_@HUtagRECT@@UMilPointAndSizeL@@UMil3DRectL@@U_CMilRectL_@RectUniqueness@@@@I@Z
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?GetAccumShape@CGdiSpriteBitmap@@QEAA?AVCShapePtr@@_N@Z
 *     ?GetWindowClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CWindowNode::EnsureEffectiveSpriteClip(CWindowNode *this)
{
  struct CShape **v1; // r14
  signed __int32 v3; // edi
  CShape *v5; // rcx
  signed __int32 v6; // esi
  signed __int32 v7; // eax
  struct CShape *v8; // rax
  unsigned __int64 *v9; // rax
  CShape **AccumShape; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  signed __int32 WindowClipShape; // eax
  __int64 v14; // rcx
  struct CShape *v15; // [rsp+38h] [rbp-69h] BYREF
  CShape *v16; // [rsp+40h] [rbp-61h] BYREF
  char v17; // [rsp+48h] [rbp-59h]
  _BYTE v18[16]; // [rsp+50h] [rbp-51h] BYREF
  struct tagRECT v19; // [rsp+60h] [rbp-41h] BYREF
  _QWORD v20[3]; // [rsp+78h] [rbp-29h] BYREF
  int v21; // [rsp+90h] [rbp-11h] BYREF
  __int64 v22; // [rsp+D0h] [rbp+2Fh]

  v1 = (struct CShape **)((char *)this + 880);
  v3 = 0;
  v15 = 0LL;
  if ( !*((_BYTE *)this + 888) )
  {
    SAFE_DELETE<CShape>((__int64 (__fastcall ****)(_QWORD, __int64))this + 110);
  }
  if ( !*v1 )
  {
    v16 = 0LL;
    v20[0] = &CRegionShape::`vftable';
    v20[2] = &v21;
    v17 = 0;
    v20[1] = 0LL;
    v21 = 0;
    v22 = 0LL;
    if ( *((_QWORD *)this + 99) )
    {
      WindowClipShape = CWindowNode::GetWindowClipShape(this, (struct CShapePtr *)&v16);
      v3 = WindowClipShape;
      if ( WindowClipShape < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, WindowClipShape, 0x70Bu, 0LL);
        goto LABEL_15;
      }
      v5 = v16;
    }
    else
    {
      v19.right = *((_DWORD *)this + 192) - *((_DWORD *)this + 190);
      v19.bottom = *((_DWORD *)this + 193) - *((_DWORD *)this + 191);
      *(_QWORD *)&v19.left = 0LL;
      CRegionShape::BuildFromRects((__int64)v20, &v19, 1u);
      CShapePtr::Release((CShapePtr *)&v16);
      v5 = (CShape *)v20;
      v17 = 0;
      v16 = (CShape *)v20;
    }
    v6 = -2003292412;
    if ( v5 && (v7 = CShape::CopyShape(v5, 0LL, &v15), v6 = v7, v3 = v7, v7 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast((__int64)v5, 0LL, 0, v7, 0x15Eu, 0LL);
    }
    else
    {
      v3 = v6;
      if ( v6 >= 0 )
      {
        if ( *((_BYTE *)this + 889) )
        {
          *(_QWORD *)&v19.left = 0LL;
          v9 = CPtrArrayBase::operator[]((__int64 *)this + 97, 0LL);
          AccumShape = (CShape **)CGdiSpriteBitmap::GetAccumShape((__int64)v9, (CShapePtr *)v18, 0);
          v3 = CShape::Combine(v15, v11, *AccumShape, 0LL, D2D1_COMBINE_MODE_INTERSECT, (struct CShape **)&v19);
          CShapePtr::Release((CShapePtr *)v18);
          if ( v3 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v3, 0x725u, 0LL);
            goto LABEL_15;
          }
          if ( v15 )
          {
            (**(void (__fastcall ***)(struct CShape *, __int64))v15)(v15, 1LL);
          }
          v8 = *(struct CShape **)&v19.left;
        }
        else
        {
          v8 = v15;
        }
        *v1 = v8;
        v15 = 0LL;
        *((_BYTE *)this + 888) = 1;
LABEL_15:
        CRegionShape::~CRegionShape((CRegionShape *)v20);
        CShapePtr::Release((CShapePtr *)&v16);
        goto LABEL_4;
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast((__int64)v5, 0LL, 0, v6, 0x71Au, 0LL);
    goto LABEL_15;
  }
LABEL_4:
  if ( v15 )
  {
    (**(void (__fastcall ***)(struct CShape *, __int64))v15)(v15, 1LL);
  }
  return (unsigned int)v3;
}
