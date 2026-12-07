/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@VCShapeRenderTask@@V?$allocator@VCShapeRenderTask@@@std@@@std@@QEAAPEAVCShapeRenderTask@@QEAV2@@Z
 * Callers:
 *     ?CreateRenderTask@CShapeDrawingContext@@QEAAJPEAPEAVCShapeRenderTask@@@Z
 *     ?CreateRenderTasks@CSpriteVectorShape@@QEAAJPEAVCShapeDrawingContext@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAVCShapeRenderTask@@V?$allocator@VCShapeRenderTask@@@std@@@std@@YAPEAVCShapeRenderTask@@QEAV1@0PEAV1@AEAV?$allocator@VCShapeRenderTask@@@0@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

_DWORD *__fastcall std::vector<CShapeRenderTask>::_Emplace_reallocate<>(__int64 *a1, __int64 a2)
{
  __int64 v3; // r8
  __int64 v5; // rdx
  __int64 v6; // rsi
  __int64 v7; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rcx
  __int64 v12; // r14
  _OWORD *v13; // rax
  _OWORD *v14; // rdi
  _DWORD *v15; // rsi
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // xmm1_8
  void *v19; // rcx
  __int64 v20; // rax
  _DWORD *result; // rax
  unsigned __int64 v22; // [rsp+50h] [rbp+8h] BYREF
  void *v23; // [rsp+58h] [rbp+10h] BYREF

  v3 = a2 - *a1;
  v5 = 0x492492492492492LL;
  v6 = v3 / 56;
  v7 = 0x6DB6DB6DB6DB6DB7LL * ((a1[1] - *a1) >> 3);
  if ( v7 == 0x492492492492492LL )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = v7 + 1;
  v9 = 0x6DB6DB6DB6DB6DB7LL * ((a1[2] - *a1) >> 3);
  if ( v9 <= 0x492492492492492LL - (v9 >> 1) )
  {
    v10 = (v9 >> 1) + v9;
    v11 = v8;
    if ( v10 >= v8 )
    {
      v11 = v10;
    }
    if ( v11 > 0x492492492492492LL )
    {
      std::_Throw_bad_array_new_length();
    }
    v5 = v11;
  }
  v12 = 56 * v5;
  v13 = (_OWORD *)std::_Allocate<16,std::_Default_allocate_traits,0>(56 * v5);
  v14 = v13;
  v15 = (_DWORD *)v13 + 14 * v6;
  *v15 = 0;
  v16 = a1[1];
  v17 = *a1;
  if ( a2 == v16 )
  {
    while ( v17 != v16 )
    {
      *v13 = *(_OWORD *)v17;
      v13 = (_OWORD *)((char *)v13 + 56);
      *(_OWORD *)((char *)v13 - 40) = *(_OWORD *)(v17 + 16);
      *(_OWORD *)((char *)v13 - 24) = *(_OWORD *)(v17 + 32);
      v18 = *(_QWORD *)(v17 + 48);
      v17 += 56LL;
      *((_QWORD *)v13 - 1) = v18;
    }
  }
  else
  {
    std::_Uninitialized_move<CShapeRenderTask *>(v17, a2, (__int64)v13);
    std::_Uninitialized_move<CShapeRenderTask *>(a2, a1[1], (__int64)(v15 + 14));
  }
  v19 = (void *)*a1;
  if ( *a1 )
  {
    v20 = a1[2] - (_QWORD)v19;
    v23 = (void *)*a1;
    v22 = 8 * (v20 >> 3);
    if ( v22 >= 0x1000 )
    {
      std::_Adjust_manually_vector_aligned(&v23, &v22);
      v19 = v23;
    }
    operator delete(v19);
  }
  result = v15;
  *a1 = (__int64)v14;
  a1[1] = (__int64)v14 + 56 * v8;
  a1[2] = (__int64)v14 + v12;
  return result;
}
