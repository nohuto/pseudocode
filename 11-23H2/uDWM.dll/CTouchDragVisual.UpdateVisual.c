/*
 * XREFs of ?UpdateVisual@CTouchDragVisual@@AEAAJXZ
 * Callers:
 *     ?ValidateVisual@CTouchDragVisual@@UEAAJXZ
 * Callees:
 *     ??0Mesh2D@@QEAA@PEBUtagRECT@@@Z
 *     ??1Mesh2D@@QEAA@XZ
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?CreateDrawMesh2DInstruction@CTouchDragVisual@@AEAAJPEBUMesh2D@@PEAPEAVCGeometry2dGroupProxy@@PEAPEAVCMeshGeometry2dProxy@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?TriangulatePathGeometry@CTouchDragVisualHelper@@SAJMPEBV?$DynArray@UTOUCH_DRAG_POINT@@$0A@@@PEBUtagRECT@@PEAV?$DynArray@UMilPoint3F@@$0A@@@PEAV?$DynArray@UMilPoint2D@@$0A@@@PEAV?$DynArray@I$0A@@@@Z
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTouchDragVisual::UpdateVisual(CTouchDragVisual *this)
{
  struct CMeshGeometry2dProxy **v2; // r14
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx
  int v5; // eax
  const struct tagRECT *v6; // rdx
  unsigned int v7; // ebx
  const struct tagRECT *v8; // rdx
  int v9; // eax
  int DrawMesh2DInstruction; // eax
  _BYTE v12[32]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v13[32]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v14[48]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v15[112]; // [rsp+A8h] [rbp-60h] BYREF

  v2 = (struct CMeshGeometry2dProxy **)((char *)this + 440);
  v3 = (CBaseObject *)*((_QWORD *)this + 55);
  if ( v3 )
  {
    CBaseObject::Release(v3);
    *v2 = 0LL;
  }
  v4 = (CBaseObject *)*((_QWORD *)this + 54);
  if ( v4 )
  {
    CBaseObject::Release(v4);
    *((_QWORD *)this + 54) = 0LL;
  }
  v5 = CRenderDataVisual::ClearInstructions(this);
  v7 = v5;
  if ( v5 >= 0 )
  {
    if ( *((_DWORD *)this + 96) > 1u )
    {
      Mesh2D::Mesh2D((Mesh2D *)v12, v6);
      Mesh2D::Mesh2D((Mesh2D *)v15, v8);
      v9 = CTouchDragVisualHelper::TriangulatePathGeometry(
             *((float *)this + 77),
             (__int64)this + 360,
             (int *)this + 100,
             (__int64)v12,
             (__int64)v13,
             (__int64)v14);
      v7 = v9;
      if ( v9 >= 0 )
      {
        DrawMesh2DInstruction = CTouchDragVisual::CreateDrawMesh2DInstruction(
                                  this,
                                  (const struct Mesh2D *)v12,
                                  (struct CGeometry2dGroupProxy **)this + 54,
                                  v2);
        v7 = DrawMesh2DInstruction;
        if ( DrawMesh2DInstruction < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, DrawMesh2DInstruction, 0xE5u);
        }
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v9, 0xE2u);
      }
      Mesh2D::~Mesh2D((Mesh2D *)v15);
      Mesh2D::~Mesh2D((Mesh2D *)v12);
    }
  }
  else
  {
    MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0xD3u);
  }
  return v7;
}
