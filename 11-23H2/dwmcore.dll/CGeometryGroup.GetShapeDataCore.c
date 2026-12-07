/*
 * XREFs of ?GetShapeDataCore@CGeometryGroup@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRectanglesShape@@QEAA@XZ
 *     ??2CRectanglesShape@@SAPEAX_K@Z
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CGeometryGroup::GetShapeDataCore(
        CGeometryGroup *this,
        const struct D2D_SIZE_F *a2,
        struct CShapePtr *a3)
{
  int v3; // eax
  unsigned int v4; // ebx
  int *v8; // r9
  CRectanglesShape *v9; // rax
  __int64 v10; // rcx
  struct CShape *v11; // rdi
  signed __int32 ShapeData; // eax
  __int64 v13; // rcx
  int *v14; // r9
  unsigned int v15; // r14d
  __int64 v16; // rdx
  struct CShape *v17; // rcx
  unsigned int v19; // [rsp+20h] [rbp-38h]
  struct CShape *v20; // [rsp+60h] [rbp+8h] BYREF
  struct CShape *v21; // [rsp+78h] [rbp+20h] BYREF

  v3 = *((_DWORD *)this + 8);
  v4 = 0;
  v20 = 0LL;
  v8 = (int *)(v3 ^ ((unsigned __int8)v3 ^ (unsigned __int8)(v3 + 2)) & 6u);
  *((_DWORD *)this + 8) = (_DWORD)v8;
  LOBYTE(v8) = (v3 ^ (v3 ^ (v3 + 2)) & 6) & 6;
  if ( (_BYTE)v8 != 2 )
  {
    v9 = (CRectanglesShape *)CRectanglesShape::operator new(this);
    if ( !v9 || (v20 = CRectanglesShape::CRectanglesShape(v9), (v11 = v20) == 0LL) )
    {
      v4 = -2147024882;
      MilInstrumentationCheckHR_MaybeFailFast(v10, 0LL, 0, 0x8007000E, 0x25u, 0LL);
      goto LABEL_21;
    }
    goto LABEL_17;
  }
  ShapeData = CGeometry::GetShapeData(**((CGeometry ***)this + 22), a2, a3, v8);
  v4 = ShapeData;
  if ( ShapeData < 0 )
  {
    v19 = 47;
  }
  else
  {
    ShapeData = CShape::CopyShape(*(CShape **)a3, 0LL, &v20);
    v4 = ShapeData;
    if ( ShapeData < 0 )
    {
      v19 = 48;
    }
    else
    {
      v15 = 1;
      if ( *((_DWORD *)this + 42) <= 1u )
      {
        v11 = v20;
LABEL_17:
        CShapePtr::Release(a3);
        v20 = 0LL;
        *(_QWORD *)a3 = v11;
        *((_BYTE *)a3 + 8) = 1;
        goto LABEL_21;
      }
      while ( 1 )
      {
        ShapeData = CGeometry::GetShapeData(*(CGeometry **)(*((_QWORD *)this + 22) + 8LL * v15), a2, a3, v14);
        v4 = ShapeData;
        if ( ShapeData < 0 )
        {
          break;
        }
        ShapeData = CShape::Combine(v20, v16, *(CShape **)a3, 0LL, D2D1_COMBINE_MODE_INTERSECT, &v21);
        v4 = ShapeData;
        if ( ShapeData < 0 )
        {
          v19 = 65;
          goto LABEL_20;
        }
        if ( v20 )
        {
          (**(void (__fastcall ***)(struct CShape *, __int64))v20)(v20, 1LL);
        }
        v11 = v21;
        ++v15;
        v20 = v21;
        if ( v15 >= *((_DWORD *)this + 42) )
        {
          goto LABEL_17;
        }
      }
      v19 = 57;
    }
  }
LABEL_20:
  MilInstrumentationCheckHR_MaybeFailFast(v13, 0LL, 0, ShapeData, v19, 0LL);
LABEL_21:
  v17 = v20;
  *((_DWORD *)this + 8) ^= (*((_DWORD *)this + 8) ^ (2 * (*((_DWORD *)this + 8) >> 1) - 2)) & 6;
  if ( v17 )
  {
    (**(void (__fastcall ***)(struct CShape *, __int64))v17)(v17, 1LL);
  }
  return v4;
}
