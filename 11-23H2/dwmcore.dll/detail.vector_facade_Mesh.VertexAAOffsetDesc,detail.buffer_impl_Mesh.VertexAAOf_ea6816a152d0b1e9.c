/*
 * XREFs of ?reserve_region@?$vector_facade@UVertexAAOffsetDesc@Mesh@@V?$buffer_impl@UVertexAAOffsetDesc@Mesh@@$0CI@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAUVertexAAOffsetDesc@Mesh@@_K0@Z
 * Callers:
 *     ?AppendHWGeometry@CDrawListEntryBuilder@@AEAAXAEBUMeshDesc@Mesh@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?AppendHWPrimitive@CDrawListEntryBuilder@@AEAAJAEBUPrimitiveGeometryDesc@@PEBUPrimitiveVertexAttributesDesc@@@Z
 *     ?GenerateGeometry@Mesh@@SAXAEBUMeshDesc@1@PEAUGeometryBuffers@1@@Z
 * Callees:
 *     ??$move_backward@V?$move_iterator@PEAUVertexAAOffsetDesc@Mesh@@@std@@V?$checked_array_iterator@PEAUVertexAAOffsetDesc@Mesh@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUVertexAAOffsetDesc@Mesh@@@stdext@@V?$move_iterator@PEAUVertexAAOffsetDesc@Mesh@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAUVertexAAOffsetDesc@Mesh@@@std@@V?$checked_array_iterator@PEAUVertexAAOffsetDesc@Mesh@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUVertexAAOffsetDesc@Mesh@@@stdext@@V?$move_iterator@PEAUVertexAAOffsetDesc@Mesh@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<Mesh::VertexAAOffsetDesc,detail::buffer_impl<Mesh::VertexAAOffsetDesc,40,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2,
        unsigned __int64 a3)
{
  __int64 v3; // r14
  __int64 v5; // rdx
  __int64 v8; // rdi
  __int64 v9; // rcx
  unsigned __int64 v10; // rdx
  __int64 v11; // r10
  unsigned __int64 v12; // rax
  __int64 v13; // rbx
  _OWORD *v14; // r9
  __int64 v15; // r15
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // r8
  unsigned __int64 v19; // rdi
  LPVOID v20; // rbx
  void *v21; // rcx
  bool v22; // zf
  _OWORD *v23; // r14
  _OWORD *v24; // r8
  unsigned __int64 v25; // rax
  __int64 v26; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v27[32]; // [rsp+40h] [rbp-38h] BYREF

  v3 = a1[1];
  v5 = a1[2];
  if ( (v5 - v3) >> 5 < a3 )
  {
    v17 = (v3 - *a1) >> 5;
    v18 = v17 + a3;
    if ( v18 < v17 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v19 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (v5 - *a1) >> 5, v18);
    v20 = operator new(saturated_mul(v19, 0x20uLL));
    std::uninitialized_move<std::move_iterator<Mesh::VertexAAOffsetDesc *>,stdext::checked_array_iterator<Mesh::VertexAAOffsetDesc *>>(
      (__int64)v27,
      (const void *)*a1,
      a1[1],
      &v26,
      (__int64)v20,
      v17,
      0LL);
    v21 = (void *)*a1;
    v22 = *a1 == (_QWORD)(a1 + 3);
    *a1 = (__int64)v20;
    if ( v22 )
    {
      v21 = 0LL;
    }
    operator delete(v21);
    v3 = *a1 + 32 * v17;
    a1[2] = *a1 + 32 * v19;
    a1[1] = v3;
  }
  v8 = *a1;
  v9 = (v3 - *a1) >> 5;
  v10 = v9 - a2;
  v11 = *a1 + 32 * v9;
  if ( a3 && (!v11 || (a3 & 0x8000000000000000uLL) != 0LL) )
  {
    goto LABEL_25;
  }
  v12 = ((v3 - *a1) >> 5) - a2;
  if ( a3 < v10 )
  {
    v12 = a3;
  }
  v13 = 32 * a3;
  v14 = (_OWORD *)(v3 - 32 * v12);
  if ( (_OWORD *)v3 != v14 )
  {
    v23 = (_OWORD *)(v3 - 32);
    v24 = (_OWORD *)(v13 + v11);
    v25 = a3;
    if ( v11 )
    {
      while ( v25 )
      {
        --v25;
        v24 -= 2;
        if ( v25 >= a3 )
        {
          break;
        }
        *v24 = *v23;
        v24[1] = v23[1];
        if ( v23 == v14 )
        {
          goto LABEL_8;
        }
        v23 -= 2;
      }
    }
    goto LABEL_25;
  }
LABEL_8:
  if ( v10 > a3 )
  {
    if ( !v9 || v8 && v9 >= 0 )
    {
      v15 = 32 * a2;
      std::move_backward<std::move_iterator<Mesh::VertexAAOffsetDesc *>,stdext::checked_array_iterator<Mesh::VertexAAOffsetDesc *>>(
        (__int64)v27,
        (const void *)(v15 + v8),
        v8 + 32 * (v9 - a3),
        &v26,
        v8,
        v9,
        v9);
      goto LABEL_10;
    }
LABEL_25:
    _invalid_parameter_noinfo_noreturn();
  }
  v15 = 32 * a2;
LABEL_10:
  a1[1] += v13;
  return v15 + v8;
}
