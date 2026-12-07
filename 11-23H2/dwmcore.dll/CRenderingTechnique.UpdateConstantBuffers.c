/*
 * XREFs of ?UpdateConstantBuffers@CRenderingTechnique@@AEAAJXZ
 * Callers:
 *     ?SetStateOnDevice@CBrushRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEAI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace_reallocate@UFragmentStackEntry@CFragmentIterator@@@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAAPEAUFragmentStackEntry@CFragmentIterator@@QEAU23@$$QEAU23@@Z
 *     ??$emplace_back@UFragmentStackEntry@CFragmentIterator@@@?$vector@UFragmentStackEntry@CFragmentIterator@@V?$allocator@UFragmentStackEntry@CFragmentIterator@@@std@@@std@@QEAA?A_T$$QEAUFragmentStackEntry@CFragmentIterator@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?FindFirst@CFragmentIterator@@AEAAXXZ
 *     ?Map@CD3DDevice@@QEAAJPEAUID3D11Resource@@IW4D3D11_MAP@@IPEAUD3D11_MAPPED_SUBRESOURCE@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?MoveNext@CFragmentIterator@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRenderingTechnique::UpdateConstantBuffers(CRenderingTechnique *this, __int64 a2, __int64 a3)
{
  char v3; // si
  __int64 v5; // rax
  void *pData; // rcx
  __int64 v7; // rdx
  unsigned int *v8; // rdi
  int v9; // eax
  unsigned __int32 v10; // edi
  unsigned int v12; // r13d
  __int64 v13; // rsi
  __int64 v14; // r12
  __int64 v15; // rcx
  CD3DDevice *v16; // r14
  struct ID3D11Resource *v17; // rdx
  signed __int32 v18; // eax
  __int64 v19; // rcx
  _OWORD *v20; // rdi
  __int64 v21; // rax
  unsigned int *v22; // r14
  unsigned int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rax
  unsigned int i; // r8d
  int v27; // eax
  __int64 v28; // rcx
  unsigned int v29; // [rsp+20h] [rbp-50h]
  __int128 v30; // [rsp+30h] [rbp-40h] BYREF
  D3D11_MAPPED_SUBRESOURCE v31; // [rsp+40h] [rbp-30h] BYREF
  __int64 v32; // [rsp+50h] [rbp-20h]
  __int128 v33; // [rsp+58h] [rbp-18h] BYREF
  __int64 v34; // [rsp+68h] [rbp-8h]
  unsigned __int64 v35; // [rsp+B0h] [rbp+40h] BYREF
  void *v36; // [rsp+B8h] [rbp+48h] BYREF

  v3 = *((_BYTE *)this + 280);
  if ( !v3 )
  {
    v5 = *((_QWORD *)this + 1);
    v32 = 0LL;
    DWORD2(v30) = 0;
    *(_QWORD *)&v30 = v5;
    v31 = 0LL;
    std::vector<CFragmentIterator::FragmentStackEntry>::_Emplace_reallocate<CFragmentIterator::FragmentStackEntry>(
      (__int64)&v31,
      0LL,
      &v30);
LABEL_3:
    CFragmentIterator::FindFirst((CFragmentIterator *)&v31);
    pData = v31.pData;
    v7 = *(_QWORD *)&v31.RowPitch;
    while ( (v7 - (__int64)pData) >> 4 )
    {
      v8 = *(unsigned int **)(v7 - 16);
      if ( v8[5] )
      {
        v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v8 + 80LL))(*(_QWORD *)v8, v8[4]);
        pData = v31.pData;
        if ( v8[6] != v9 )
        {
          v3 = 1;
          break;
        }
        v7 = *(_QWORD *)&v31.RowPitch;
      }
      v7 -= 16LL;
      *(_QWORD *)&v31.RowPitch = v7;
      if ( (v7 - (__int64)pData) >> 4 )
      {
        ++*(_DWORD *)(v7 - 8);
        goto LABEL_3;
      }
    }
    if ( pData )
    {
      v36 = pData;
      v35 = (v32 - (_QWORD)pData) & 0xFFFFFFFFFFFFFFF0uLL;
      if ( v35 >= 0x1000 )
      {
        std::_Adjust_manually_vector_aligned(&v36, &v35);
        pData = v36;
      }
      operator delete(pData);
    }
    if ( !v3 )
    {
      goto LABEL_16;
    }
  }
  v12 = 0;
  v13 = (__int64)(*((_QWORD *)this + 5) - *((_QWORD *)this + 4)) >> 3;
  if ( (_DWORD)v13 )
  {
    v14 = 0LL;
    while ( 1 )
    {
      v15 = *(_QWORD *)(v14 + *((_QWORD *)this + 4));
      v16 = *(CD3DDevice **)(*(_QWORD *)(v15 + 24) + 80LL);
      v17 = *(struct ID3D11Resource **)(v15 + 96);
      v35 = (unsigned __int64)v16;
      v36 = v17;
      v18 = CD3DDevice::Map(v16, v17, a3, 4LL, v29, &v31);
      v10 = v18;
      if ( v18 < 0 )
      {
        break;
      }
      v20 = v31.pData;
      if ( *((_DWORD *)this + 18) )
      {
        v21 = *((_QWORD *)this + 1);
        v34 = 0LL;
        DWORD2(v30) = 0;
        v33 = 0LL;
        *(_QWORD *)&v30 = v21;
        std::vector<CFragmentIterator::FragmentStackEntry>::emplace_back<CFragmentIterator::FragmentStackEntry>(
          (__int64)&v33,
          &v30);
        CFragmentIterator::FindFirst((CFragmentIterator *)&v33);
        while ( (__int64)(*((_QWORD *)&v33 + 1) - v33) >> 4 )
        {
          v22 = *(unsigned int **)(*((_QWORD *)&v33 + 1) - 16LL);
          if ( v22[5] )
          {
            v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v22 + 80LL))(*(_QWORD *)v22, v22[4]);
            v24 = *(_QWORD *)v22;
            v22[6] = v23;
            (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _OWORD *))(*(_QWORD *)v24 + 72LL))(
              v24,
              v22[4],
              v22[5],
              v20);
          }
          v25 = v22[5];
          if ( (v22[5] & 0xF) != 0 )
          {
            v25 = (unsigned int)v25 - (v22[5] & 0xF) + 16;
          }
          v20 = (_OWORD *)((char *)v20 + v25);
          CFragmentIterator::MoveNext((CFragmentIterator *)&v33);
        }
        if ( (_QWORD)v33 )
        {
          std::_Deallocate<16,0>((void *)v33, (v34 - v33) & 0xFFFFFFFFFFFFFFF0uLL);
        }
        v16 = (CD3DDevice *)v35;
      }
      if ( *((_DWORD *)this + 66) )
      {
        for ( i = 0; i < *((_DWORD *)this + 19); ++i )
        {
          v27 = *((_DWORD *)this + 65);
          if ( _bittest(&v27, i) )
          {
            v28 = 44LL * i;
            *v20 = *(_OWORD *)((char *)this + v28 + 96);
            v20[1] = *(_OWORD *)((char *)this + v28 + 112);
            v20 += 2;
          }
        }
      }
      (*(void (__fastcall **)(_QWORD *, void *, _QWORD))(**((_QWORD **)v16 + 70) + 120LL))(
        *((_QWORD **)v16 + 70),
        v36,
        0LL);
      ++v12;
      v14 += 8LL;
      if ( v12 >= (unsigned int)v13 )
      {
        goto LABEL_16;
      }
    }
    MilInstrumentationCheckHR_MaybeFailFast(v19, 0LL, 0, v18, 0x279u, 0LL);
  }
  else
  {
LABEL_16:
    *((_BYTE *)this + 280) = 0;
    return 0;
  }
  return v10;
}
