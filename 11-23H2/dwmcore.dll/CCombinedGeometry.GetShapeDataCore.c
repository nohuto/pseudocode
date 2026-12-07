/*
 * XREFs of ?GetShapeDataCore@CCombinedGeometry@@MEBAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?Combine@CShape@@SAJPEBV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CShapePtr@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CCombinedGeometry::GetShapeDataCore(
        CCombinedGeometry *this,
        const struct D2D_SIZE_F *a2,
        struct CShapePtr *a3,
        int *a4)
{
  int v4; // eax
  unsigned __int32 v5; // edi
  CGeometry *v9; // rcx
  signed __int32 v10; // eax
  __int64 v11; // rcx
  CGeometry *v12; // rcx
  signed __int32 ShapeData; // eax
  __int64 v14; // rcx
  signed __int32 v15; // eax
  __int64 v16; // rcx
  struct CShape *v17; // rbx
  CShape *v19; // [rsp+30h] [rbp-20h] BYREF
  char v20; // [rsp+38h] [rbp-18h]
  struct CRectanglesShape *v21; // [rsp+40h] [rbp-10h] BYREF
  char v22; // [rsp+48h] [rbp-8h]
  struct CShape *v23; // [rsp+70h] [rbp+20h] BYREF

  v4 = *((_DWORD *)this + 8);
  v5 = 0;
  v21 = 0LL;
  v19 = 0LL;
  v23 = 0LL;
  v22 = 0;
  v20 = 0;
  *((_DWORD *)this + 8) = v4 ^ ((unsigned __int8)v4 ^ (unsigned __int8)(v4 + 2)) & 6;
  if ( (((unsigned __int8)v4 ^ ((unsigned __int8)v4 ^ (unsigned __int8)(v4 + 2)) & 6) & 6) == 2 )
  {
    v9 = (CGeometry *)*((_QWORD *)this + 22);
    if ( v9 && (v10 = CGeometry::GetShapeData(v9, a2, (struct CShapePtr *)&v21, a4), v5 = v10, v10 < 0) )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v10, 0x3Fu, 0LL);
    }
    else
    {
      v12 = (CGeometry *)*((_QWORD *)this + 23);
      if ( v12
        && (ShapeData = CGeometry::GetShapeData(v12, a2, (struct CShapePtr *)&v19, a4), v5 = ShapeData, ShapeData < 0) )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v14, 0LL, 0, ShapeData, 0x44u, 0LL);
      }
      else
      {
        v15 = CShape::Combine(v21, (__int64)a2, v19, 0LL, (enum D2D1_COMBINE_MODE)*((_DWORD *)this + 42), &v23);
        v5 = v15;
        if ( v15 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0x50u, 0LL);
        }
        else
        {
          v17 = v23;
          CShapePtr::Release(a3);
          v23 = 0LL;
          *(_QWORD *)a3 = v17;
          *((_BYTE *)a3 + 8) = 1;
        }
      }
    }
  }
  else
  {
    CShapePtr::Release(a3);
    *(_QWORD *)a3 = 0LL;
    *((_BYTE *)a3 + 8) = 1;
  }
  if ( v23 )
  {
    (**(void (__fastcall ***)(struct CShape *, __int64))v23)(v23, 1LL);
  }
  *((_DWORD *)this + 8) ^= (*((_DWORD *)this + 8) ^ (2 * (*((_DWORD *)this + 8) >> 1) - 2)) & 6;
  CShapePtr::Release((CShapePtr *)&v19);
  CShapePtr::Release((CShapePtr *)&v21);
  return v5;
}
