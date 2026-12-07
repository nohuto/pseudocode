/*
 * XREFs of ?ProcessSetDxClip@CWindowNode@@QEAAJPEAVCResourceTable@@PEBUtagMILCMD_WINDOWNODE_SETDXCLIP@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 * Callees:
 *     ?GetGeometryBounds@CWindowNode@@AEAAJPEAVCGeometry@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?GetResource@CResourceTable@@QEBAPEAVCResource@@IW4MIL_RESOURCE_TYPE@@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?IsAxisAlignedRectangle@CShapePtr@@QEBA_NXZ
 *     ?IsEquivalentTo@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PropagateFlags@CVisual@@IEAAXW4VisualDirty@@@Z
 *     ?RegisterNotifier@CResource@@QEAAJPEAV1@@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CWindowNode::ProcessSetDxClip(
        CWindowNode *this,
        struct CResourceTable *a2,
        const struct tagMILCMD_WINDOWNODE_SETDXCLIP *a3,
        int *a4)
{
  unsigned int v5; // ebx
  unsigned int v6; // edx
  CGeometry *Resource; // rsi
  __int64 v9; // rcx
  bool v10; // r15
  signed __int32 v11; // eax
  __int64 v12; // rcx
  CGeometry *v13; // rcx
  signed __int32 ShapeData; // eax
  __int64 v15; // rcx
  int *v16; // r9
  int *v17; // r9
  signed __int32 v18; // eax
  __int64 v19; // rcx
  CShape *v21; // [rsp+30h] [rbp-50h] BYREF
  char v22; // [rsp+38h] [rbp-48h]
  CShape *v23; // [rsp+40h] [rbp-40h] BYREF
  char v24; // [rsp+48h] [rbp-38h]
  __int128 v25; // [rsp+50h] [rbp-30h] BYREF
  __int128 v26; // [rsp+60h] [rbp-20h] BYREF

  v5 = 0;
  v6 = *((_DWORD *)a3 + 2);
  Resource = 0LL;
  if ( !v6 || (Resource = (CGeometry *)CResourceTable::GetResource((__int64)a2, v6, 0x43u)) != 0LL )
  {
    if ( Resource != *((CGeometry **)this + 109) )
    {
      v23 = 0LL;
      v21 = 0LL;
      v10 = 0;
      v24 = 0;
      v22 = 0;
      if ( Resource
        && (v11 = CGeometry::GetShapeData(
                    Resource,
                    (const struct D2D_SIZE_F *)((char *)this + 140),
                    (struct CShapePtr *)&v23,
                    a4),
            v5 = v11,
            v11 < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v12, 0LL, 0, v11, 0x245u, 0LL);
      }
      else
      {
        v13 = (CGeometry *)*((_QWORD *)this + 109);
        if ( v13
          && (ShapeData = CGeometry::GetShapeData(
                            v13,
                            (const struct D2D_SIZE_F *)((char *)this + 140),
                            (struct CShapePtr *)&v21,
                            a4),
              v5 = ShapeData,
              ShapeData < 0) )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v15, 0LL, 0, ShapeData, 0x24Au, 0LL);
        }
        else
        {
          if ( CShapePtr::IsAxisAlignedRectangle(&v23) && CShapePtr::IsAxisAlignedRectangle(&v21) )
          {
            v26 = 0LL;
            v25 = 0LL;
            CWindowNode::GetGeometryBounds((__int64)this, Resource, (__int64)&v26, v16);
            CWindowNode::GetGeometryBounds((__int64)this, *((CGeometry **)this + 109), (__int64)&v25, v17);
            v10 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::IsEquivalentTo(
                    (float *)&v26,
                    (float *)&v25) != 0;
          }
          v18 = CResource::RegisterNotifier(this, Resource);
          v5 = v18;
          if ( v18 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v18, 0x25Cu, 0LL);
          }
          else
          {
            CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 109));
            *((_QWORD *)this + 109) = Resource;
            if ( !v10 )
            {
              *((_BYTE *)this + 888) = 0;
              CVisual::PropagateFlags((__int64)this, 5u);
            }
          }
        }
      }
      CShapePtr::Release((CShapePtr *)&v21);
      CShapePtr::Release((CShapePtr *)&v23);
    }
  }
  else
  {
    v5 = -2003303421;
    MilInstrumentationCheckHR_MaybeFailFast(v9, 0LL, 0, 0x88980403, 0x233u, 0LL);
  }
  return v5;
}
