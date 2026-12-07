/*
 * XREFs of _lambda_2d1d0b9d59cfdef8f44c4926bb7a86e6_::operator()
 * Callers:
 *     ?CreateUVData@CCpuClipAntialiasSink@@QEBAXW4TemplateID@1@AEBUBounds@1@_KIV?$span@$$CBUPrimitiveUVDesc@@$0?0@gsl@@PEAPEAVUVData@1@@Z
 * Callees:
 *     ??A?$span@$$CBUPrimitiveUVDesc@@$0?0@gsl@@QEBAAEBUPrimitiveUVDesc@@_K@Z
 *     ?TransformHomogeneousPoint@Matrix3x3@@QEBA?AUD2D_POINT_2F@@U2@@Z
 */

__int64 __fastcall lambda_2d1d0b9d59cfdef8f44c4926bb7a86e6_::operator()(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 result; // rax
  unsigned int v4; // esi
  unsigned __int64 v8; // rbx
  float v9; // xmm6_4
  Matrix3x3 *v10; // rax
  float v11; // xmm6_4
  __int64 v12; // rax
  gsl::details *v13; // rcx
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h] BYREF
  struct D2D_POINT_2F v15; // [rsp+60h] [rbp+8h] BYREF

  result = (__int64)&retaddr;
  v4 = 0;
  if ( *(_QWORD *)a1 )
  {
    v8 = 0LL;
    do
    {
      result = *(unsigned int *)(a1 + 8);
      if ( _bittest((const int *)&result, v4) )
      {
        v10 = (Matrix3x3 *)gsl::span<PrimitiveUVDesc const,-1>::operator[](*(gsl::details **)(a1 + 16), v8);
        Matrix3x3::TransformHomogeneousPoint(v10, (struct D2D_POINT_2F)&v15, *a2);
        v11 = *(float *)(gsl::span<PrimitiveUVDesc const,-1>::operator[](*(gsl::details **)(a1 + 16), v8) + 44);
        v12 = gsl::span<PrimitiveUVDesc const,-1>::operator[](*(gsl::details **)(a1 + 16), v8);
        if ( v15.x <= v11 )
        {
          v11 = fmaxf(v15.x, *(float *)(v12 + 36));
        }
        v13 = *(gsl::details **)(a1 + 16);
        *(float *)(a3 + 8 * v8) = v11;
        v9 = *(float *)(gsl::span<PrimitiveUVDesc const,-1>::operator[](v13, v8) + 48);
        result = gsl::span<PrimitiveUVDesc const,-1>::operator[](*(gsl::details **)(a1 + 16), v8);
        if ( v15.y <= v9 )
        {
          v9 = fmaxf(v15.y, *(float *)(result + 40));
        }
      }
      else
      {
        *(_DWORD *)(a3 + 8 * v8) = 0;
        v9 = 0.0;
      }
      ++v4;
      *(float *)(a3 + 8 * v8 + 4) = v9;
      v8 = v4;
    }
    while ( (unsigned __int64)v4 < *(_QWORD *)a1 );
  }
  return result;
}
