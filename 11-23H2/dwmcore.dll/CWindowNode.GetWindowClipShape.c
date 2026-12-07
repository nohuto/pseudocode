/*
 * XREFs of ?GetWindowClipShape@CWindowNode@@AEBAJPEAVCShapePtr@@@Z
 * Callers:
 *     ?EnsureEffectiveSpriteClip@CWindowNode@@AEAAJXZ
 *     ?GetContentBounds@CWindowNode@@UEAAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?RenderBlackContent@CWindowNode@@AEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ??1CRegionShape@@UEAA@XZ
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?TryAddRectangles@CRegion@@QEAAJPEBUtagRECT@@I@Z
 *     __security_check_cookie
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CWindowNode::GetWindowClipShape(CWindowNode *this, struct CShapePtr *a2)
{
  __int64 v2; // rax
  unsigned __int32 v3; // esi
  signed __int32 v6; // eax
  int *v7; // r9
  CGeometry *v8; // rcx
  signed __int32 ShapeData; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  signed __int32 v12; // eax
  __int64 v13; // rcx
  struct CShape *v14; // rbx
  struct CRectanglesShape *v16; // [rsp+30h] [rbp-49h] BYREF
  char v17; // [rsp+38h] [rbp-41h]
  struct CShape *v18; // [rsp+40h] [rbp-39h] BYREF
  _QWORD v19[2]; // [rsp+50h] [rbp-29h] BYREF
  int *v20; // [rsp+60h] [rbp-19h] BYREF
  int v21; // [rsp+68h] [rbp-11h] BYREF
  __int64 v22; // [rsp+A8h] [rbp+2Fh]
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v2 = *((_QWORD *)this + 99);
  v3 = 0;
  if ( v2 && *(_BYTE *)(v2 + 168) )
  {
    CShapePtr::Release(a2);
    *((_BYTE *)a2 + 8) = 0;
    *(_QWORD *)a2 = &CRectanglesShape::sc_emptyShape;
  }
  else
  {
    v19[1] = 0LL;
    v21 = 0;
    v22 = 0LL;
    v19[0] = &CRegionShape::`vftable';
    v20 = &v21;
    v6 = CRegion::TryAddRectangles((void **)&v20, (const struct tagRECT *)((char *)this + 728), 1u);
    if ( v6 < 0 )
    {
      ModuleFailFastForHRESULT(v6, retaddr);
    }
    v8 = (CGeometry *)*((_QWORD *)this + 99);
    v16 = 0LL;
    v17 = 0;
    ShapeData = CGeometry::GetShapeData(
                  v8,
                  (const struct D2D_SIZE_F *)((char *)this + 140),
                  (struct CShapePtr *)&v16,
                  v7);
    v3 = ShapeData;
    if ( ShapeData < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, ShapeData, 0x746u, 0LL);
    }
    else
    {
      v18 = 0LL;
      v12 = CShape::Combine(v16, v10, (CShape *)v19, 0LL, D2D1_COMBINE_MODE_INTERSECT, &v18);
      v3 = v12;
      if ( v12 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, v12, 0x74Cu, 0LL);
      }
      else
      {
        v14 = v18;
        CShapePtr::Release(a2);
        *(_QWORD *)a2 = v14;
        *((_BYTE *)a2 + 8) = 1;
      }
    }
    CShapePtr::Release((CShapePtr *)&v16);
    CRegionShape::~CRegionShape((CRegionShape *)v19);
  }
  return v3;
}
