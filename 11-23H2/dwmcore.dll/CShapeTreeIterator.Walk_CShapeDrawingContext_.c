/*
 * XREFs of ??$Walk@VCShapeDrawingContext@@@CShapeTreeIterator@@QEAAJPEAVCVectorShape@@PEAVCShapeDrawingContext@@@Z
 * Callers:
 *     ?DrawShapes@CShapeTree@@AEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@@Z
 * Callees:
 *     ??$_Uninitialized_move@PEAVCShapeRenderTask@@V?$allocator@VCShapeRenderTask@@@std@@@std@@YAPEAVCShapeRenderTask@@QEAV1@0PEAV1@AEAV?$allocator@VCShapeRenderTask@@@0@@Z
 *     ??$move@V?$move_iterator@PEAUPrimitiveSubRect@CDrawListEntryBuilder@@@std@@V?$checked_array_iterator@PEAUPrimitiveSubRect@CDrawListEntryBuilder@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAUPrimitiveSubRect@CDrawListEntryBuilder@@@stdext@@V?$move_iterator@PEAUPrimitiveSubRect@CDrawListEntryBuilder@@@0@0V12@@Z
 *     ??$move_backward@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@std@@V?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@0@0V12@@Z
 *     ??$Transform2DBoundsHelper@$0A@@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@std@@V?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAVMatrix3x2F@D2D1@@@stdext@@V?$move_iterator@PEAVMatrix3x2F@D2D1@@@0@0V12@@Z
 *     ??0CMILMatrix@@QEAA@AEBUD2D_MATRIX_3X2_F@@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Adjust_manually_vector_aligned@std@@YAXAEAPEAXAEA_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?CreateRenderTasks@CSpriteVectorShape@@QEAAJPEAVCShapeDrawingContext@@@Z
 *     ?DoesIntersectUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEBA_NAEBV1@@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 *     ?GotoFirstChild@?$CGraphWalker@VCVectorShape@@@@QEAAJPEAPEAVCVectorShape@@PEAV?$vector@PEAVCVectorShape@@V?$allocator@PEAVCVectorShape@@@std@@@std@@@Z
 *     ?HrMalloc@@YAJ_K0PEAPEAX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ModuleFailFastForHRESULT
 */

__int64 __fastcall CShapeTreeIterator::Walk<CShapeDrawingContext>(__int64 a1, __int64 a2, __int64 a3)
{
  CSpriteVectorShape *v5; // r12
  __int64 *v6; // rbx
  unsigned __int64 v7; // r8
  __int64 v8; // r9
  char v9; // di
  bool v10; // zf
  unsigned __int64 v11; // xmm0_8
  __int64 v12; // rax
  __int64 v13; // rdx
  float v14; // xmm5_4
  float v15; // xmm6_4
  __int64 v16; // r15
  float v17; // xmm8_4
  float v18; // xmm7_4
  unsigned __int64 v19; // r13
  float v20; // xmm1_4
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // rbx
  __int64 v26; // xmm1_8
  _QWORD *v27; // rbx
  __int64 v28; // rcx
  __int64 v29; // r10
  signed __int64 v30; // r9
  unsigned __int64 v31; // rcx
  __int64 v32; // r8
  __int64 v33; // rcx
  int v34; // ebx
  unsigned int v35; // ebx
  __int64 v36; // rax
  int v37; // edx
  int v38; // eax
  void *v39; // r8
  int v40; // r9d
  __int64 v41; // rcx
  __int64 v42; // rcx
  int v43; // eax
  int v44; // eax
  __int64 v46; // rax
  __int64 v47; // r15
  __int64 v48; // r9
  __int64 v49; // rdi
  unsigned __int64 v50; // rcx
  SIZE_T v51; // r13
  HANDLE ProcessHeap; // rax
  __int64 v53; // rbx
  __int128 v54; // xmm1
  __int128 v55; // xmm0
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 i; // rax
  __int64 v59; // xmm1_8
  void *v60; // rcx
  __int64 v61; // rax
  signed __int32 RenderTasks; // eax
  __int64 v63; // rcx
  signed __int32 Child; // eax
  __int64 v65; // rcx
  const struct CMILMatrix *v66; // rax
  __int128 v67; // xmm1
  __int128 v68; // xmm0
  unsigned __int64 v69; // rdi
  LPVOID v70; // rax
  __int64 v71; // r8
  __int64 v72; // rdx
  LPVOID v73; // rbx
  void *v74; // rcx
  __int64 v75; // rax
  __int64 v76; // r11
  unsigned __int64 v77; // rcx
  __int64 v78; // r10
  LPVOID v79; // rax
  __int64 v80; // r9
  __int64 v81; // rcx
  __int64 v82; // rdi
  signed __int32 v83; // eax
  __int64 v84; // rcx
  __int64 v85; // [rsp+28h] [rbp-E0h]
  void *v86; // [rsp+30h] [rbp-D8h]
  __int64 v87; // [rsp+38h] [rbp-D0h]
  unsigned __int64 v88; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v89; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v90; // [rsp+58h] [rbp-B0h]
  float v91[4]; // [rsp+68h] [rbp-A0h]
  __int64 v92[4]; // [rsp+78h] [rbp-90h] BYREF
  __int128 v93; // [rsp+98h] [rbp-70h]
  __int64 v94[4]; // [rsp+B8h] [rbp-50h] BYREF
  __int64 v95[4]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v96[24]; // [rsp+F8h] [rbp-10h] BYREF
  _BYTE v97[72]; // [rsp+110h] [rbp+8h] BYREF
  void *v98[2]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v99; // [rsp+168h] [rbp+60h]
  float v100; // [rsp+170h] [rbp+68h] BYREF
  float v101; // [rsp+174h] [rbp+6Ch]
  float v102; // [rsp+178h] [rbp+70h]
  float v103; // [rsp+17Ch] [rbp+74h]
  float v104; // [rsp+180h] [rbp+78h]
  float v105; // [rsp+184h] [rbp+7Ch]
  __m256i v106; // [rsp+188h] [rbp+80h]
  __int128 v107; // [rsp+1A8h] [rbp+A0h]
  __int64 v108; // [rsp+1B8h] [rbp+B0h]
  void *retaddr; // [rsp+240h] [rbp+138h]

  *(_QWORD *)(a1 + 8) = a2;
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 24) = 0;
  while ( 1 )
  {
LABEL_2:
    v5 = *(CSpriteVectorShape **)(a3 + 8);
    LOWORD(v87) = 256;
    v6 = (__int64 *)*((_QWORD *)v5 + 9);
    BYTE2(v87) = (*(__int64 (__fastcall **)(CSpriteVectorShape *, __int64))(*(_QWORD *)v5 + 56LL))(v5, 177LL);
    v9 = BYTE2(v87);
    if ( BYTE2(v87) )
    {
      v10 = *((_BYTE *)v5 + 97) == 0;
      BYTE1(v87) = 0;
      *(_OWORD *)v98 = *((_OWORD *)v5 + 5);
      if ( !v10 )
      {
        if ( *(_BYTE *)(a3 + 529) )
        {
          v66 = CMILMatrix::CMILMatrix(
                  (CMILMatrix *)v97,
                  (const struct D2D_MATRIX_3X2_F *)(*(_QWORD *)(a3 + 72) - 24LL));
          CMILMatrix::Multiply(v66, (const struct CMILMatrix *)(a3 + 360), (struct CMILMatrix *)(a3 + 428));
          *(_BYTE *)(a3 + 529) = 0;
        }
        CMILMatrix::Transform2DBoundsHelper<0>((CMILMatrix *)(a3 + 428), (struct MilRectF *)v98, (float *)v98);
        LOBYTE(v87) = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::DoesIntersectUnsafe(
                        (float *)v98,
                        (float *)(a3 + 344));
      }
    }
    if ( v6 )
    {
      if ( *(_QWORD *)(a3 + 16) )
      {
        v11 = _mm_unpacklo_ps((__m128)0LL, (__m128)0LL).m128_u64[0];
      }
      else
      {
        v11 = *(_QWORD *)(a3 + 336);
      }
      v12 = *v6;
      v88 = v11;
      (*(void (__fastcall **)(__int64 *, unsigned __int64 *, float *))(v12 + 208))(v6, &v88, &v100);
      v8 = *(_QWORD *)(a3 + 72);
      v13 = *(_QWORD *)(a3 + 80);
      v14 = *(float *)(v8 - 24);
      v15 = *(float *)(v8 - 16);
      v16 = *(_QWORD *)(a3 + 64);
      v17 = *(float *)(v8 - 20);
      v18 = *(float *)(v8 - 12);
      *(float *)&v90 = (float)(v14 * v100) + (float)(v101 * v15);
      v19 = 0xAAAAAAAAAAAAAAABuLL * ((v8 - v16) >> 3);
      *((float *)&v90 + 1) = (float)(v17 * v100) + (float)(v101 * v18);
      *((float *)&v90 + 3) = (float)(v103 * v18) + (float)(v102 * v17);
      *((float *)&v90 + 2) = (float)(v102 * v14) + (float)(v103 * v15);
      v20 = (float)((float)(v104 * v14) + (float)(v105 * v15)) + *(float *)(v8 - 8);
      v91[1] = (float)((float)(v105 * v18) + (float)(v104 * v17)) + *(float *)(v8 - 4);
      v91[0] = v20;
      if ( !(0xAAAAAAAAAAAAAAABuLL * ((v13 - v8) >> 3)) )
      {
        if ( v19 + 1 < v19 )
        {
          std::_Xoverflow_error((__int64)"overflow");
          __debugbreak();
          goto LABEL_99;
        }
        v69 = detail::liberal_expansion_policy::expand(
                (detail::liberal_expansion_policy *)0xAAAAAAAAAAAAAAABLL,
                0xAAAAAAAAAAAAAAABuLL * ((v13 - v16) >> 3),
                v19 + 1);
        v70 = operator new(saturated_mul(v69, 0x18uLL));
        v71 = *(_QWORD *)(a3 + 72);
        v72 = *(_QWORD *)(a3 + 64);
        v92[0] = (__int64)v70;
        v92[2] = 0LL;
        v73 = v70;
        v92[1] = v19;
        std::uninitialized_move<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
          (__int64)v96,
          v72,
          v71,
          v92,
          v85,
          (__int64)v86,
          v87);
        v74 = *(void **)(a3 + 64);
        *(_QWORD *)(a3 + 64) = v73;
        if ( v74 == (void *)(a3 + 88) )
        {
          v74 = 0LL;
        }
        operator delete(v74);
        v16 = *(_QWORD *)(a3 + 64);
        v8 = v16 + 24 * v19;
        v75 = 3 * v69;
        *(_QWORD *)(a3 + 72) = v8;
        v9 = BYTE2(v87);
        *(_QWORD *)(a3 + 80) = v16 + 8 * v75;
      }
      v99 = 0LL;
      v7 = 0xAAAAAAAAAAAAAAABuLL * ((v8 - v16) >> 3);
      v98[1] = (void *)1;
      v21 = v7 - v19;
      v98[0] = (void *)(v16 + 8 * ((v8 - v16) >> 3));
      v93 = *(_OWORD *)v98;
      if ( !v98[0] )
      {
        goto LABEL_99;
      }
      v22 = 0xAAAAAAAAAAAAAAABuLL * ((v8 - v16) >> 3) - v19;
      if ( v21 > 1 )
      {
        v22 = 1LL;
      }
      v23 = 24 * v22;
      v24 = v8 - 24 * v22;
      if ( v8 == v8 - v23 )
      {
LABEL_15:
        if ( v21 > 1 )
        {
          if ( v7 && (!v16 || (v7 & 0x8000000000000000uLL) != 0LL) )
          {
            goto LABEL_99;
          }
          v94[1] = v7;
          v94[2] = v7;
          v94[0] = v16;
          v25 = 24 * v19;
          std::move_backward<std::move_iterator<D2D1::Matrix3x2F *>,stdext::checked_array_iterator<D2D1::Matrix3x2F *>>(
            (__int64)v96,
            (const void *)(v16 + 24 * v19),
            v16 + 24 * (v7 - 1),
            v94,
            v85,
            (__int64)v86,
            v87);
        }
        else
        {
          v25 = 24 * v19;
        }
        *(_QWORD *)(a3 + 72) += 24LL;
        v26 = *(_QWORD *)v91;
        *(_OWORD *)(v25 + v16) = v90;
        *(_QWORD *)(v25 + v16 + 16) = v26;
        *(_BYTE *)(a3 + 528) = 1;
        if ( !v9 )
        {
          *(_BYTE *)(a3 + 529) = 1;
        }
        goto LABEL_19;
      }
      v76 = v93;
      v77 = 1LL;
      v78 = v93 + 24;
      while ( 1 )
      {
        v8 -= 24LL;
        if ( !v76 )
        {
          break;
        }
        if ( !v77 )
        {
          break;
        }
        --v77;
        v78 -= 24LL;
        if ( v77 >= *((_QWORD *)&v93 + 1) )
        {
          break;
        }
        *(_OWORD *)v78 = *(_OWORD *)v8;
        *(_QWORD *)(v78 + 16) = *(_QWORD *)(v8 + 16);
        if ( v8 == v24 )
        {
          goto LABEL_15;
        }
      }
LABEL_99:
      _invalid_parameter_noinfo_noreturn();
    }
LABEL_19:
    if ( (_BYTE)v87 )
    {
      if ( *(_BYTE *)(a3 + 528) )
      {
        v46 = *(_QWORD *)(a3 + 72);
        v47 = *(_QWORD *)(a3 + 512);
        v7 = *(_QWORD *)(a3 + 520);
        v106.m256i_i32[0] = 1;
        v106.m256i_i64[3] = *(_QWORD *)(v46 - 8);
        *(_OWORD *)&v106.m256i_u64[1] = *(_OWORD *)(v46 - 24);
        if ( v47 == v7 )
        {
          v48 = *(_QWORD *)(a3 + 504);
          v49 = (v47 - v48) / 56;
          if ( v49 == 0x492492492492492LL )
          {
            std::_Xlength_error((__int64)"vector too long");
          }
          v7 = 0x6DB6DB6DB6DB6DB7LL * ((__int64)(v7 - v48) >> 3);
          if ( v7 > 0x492492492492492LL - (v7 >> 1) )
          {
            goto LABEL_70;
          }
          v50 = v49 + 1;
          if ( v7 + (v7 >> 1) >= v49 + 1 )
          {
            v50 = v7 + (v7 >> 1);
          }
          if ( v50 > 0x492492492492492LL )
          {
LABEL_70:
            std::_Throw_bad_array_new_length();
          }
          v51 = 56 * v50;
          if ( 56 * v50 >= 0x1000 )
          {
            if ( v51 + 39 < v51 )
            {
              goto LABEL_70;
            }
            v79 = operator new(v51 + 39);
            if ( !v79 )
            {
              goto LABEL_99;
            }
            v53 = ((unsigned __int64)v79 + 39) & 0xFFFFFFFFFFFFFFE0uLL;
            *(_QWORD *)(v53 - 8) = v79;
          }
          else if ( v51 )
          {
            ProcessHeap = GetProcessHeap();
            v53 = (__int64)HeapAlloc(ProcessHeap, 0, v51);
            if ( !v53 )
            {
              ModuleFailFastForHRESULT(0x8007000E, retaddr);
            }
          }
          else
          {
            v53 = 0LL;
          }
          v54 = *(_OWORD *)&v106.m256i_u64[2];
          v8 = 56 * v49;
          *(_OWORD *)(v8 + v53) = *(_OWORD *)v106.m256i_i8;
          v55 = v107;
          *(_OWORD *)(v8 + v53 + 16) = v54;
          *(_QWORD *)&v54 = v108;
          *(_OWORD *)(v8 + v53 + 32) = v55;
          *(_QWORD *)(v8 + v53 + 48) = v54;
          v56 = *(_QWORD *)(a3 + 512);
          v57 = *(_QWORD *)(a3 + 504);
          if ( v47 == v56 )
          {
            for ( i = v53; v57 != v56; *(_QWORD *)(i - 8) = v59 )
            {
              i += 56LL;
              *(_OWORD *)(i - 56) = *(_OWORD *)v57;
              *(_OWORD *)(i - 40) = *(_OWORD *)(v57 + 16);
              *(_OWORD *)(i - 24) = *(_OWORD *)(v57 + 32);
              v59 = *(_QWORD *)(v57 + 48);
              v57 += 56LL;
            }
          }
          else
          {
            std::_Uninitialized_move<CShapeRenderTask *>(v57, v47, v53);
            std::_Uninitialized_move<CShapeRenderTask *>(v47, *(_QWORD *)(a3 + 512), v53 + v80 + 56);
          }
          v60 = *(void **)(a3 + 504);
          if ( v60 )
          {
            v61 = *(_QWORD *)(a3 + 520) - (_QWORD)v60;
            v98[0] = *(void **)(a3 + 504);
            v89 = 8 * (v61 >> 3);
            if ( v89 >= 0x1000 )
            {
              std::_Adjust_manually_vector_aligned(v98, &v89);
              v60 = v98[0];
            }
            operator delete(v60);
          }
          *(_QWORD *)(a3 + 504) = v53;
          *(_QWORD *)(a3 + 512) = v53 + 56 * (v49 + 1);
          *(_QWORD *)(a3 + 520) = v53 + v51;
        }
        else
        {
          v67 = *(_OWORD *)&v106.m256i_u64[2];
          *(_OWORD *)v47 = *(_OWORD *)v106.m256i_i8;
          v68 = v107;
          *(_OWORD *)(v47 + 16) = v67;
          *(_QWORD *)&v67 = v108;
          *(_OWORD *)(v47 + 32) = v68;
          *(_QWORD *)(v47 + 48) = v67;
          *(_QWORD *)(a3 + 512) += 56LL;
        }
        *(_BYTE *)(a3 + 528) = 0;
      }
      RenderTasks = CSpriteVectorShape::CreateRenderTasks(v5, (struct CShapeDrawingContext *)a3, v7, (int *)v8);
      LODWORD(v27) = RenderTasks;
      if ( RenderTasks < 0 )
      {
        break;
      }
    }
    if ( !BYTE1(v87) )
    {
      goto LABEL_21;
    }
    v98[0] = 0LL;
    Child = CGraphWalker<CVectorShape>::GotoFirstChild(a1, (__int64 *)v98);
    LODWORD(v27) = Child;
    if ( Child < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v65, 0LL, 0, Child, 0x29u, 0LL);
      goto LABEL_37;
    }
    if ( !v98[0] )
    {
      while ( 1 )
      {
LABEL_21:
        v27 = *(_QWORD **)(a3 + 8);
        if ( v27[9] )
        {
          v28 = *(_QWORD *)(a3 + 72);
          v29 = *(_QWORD *)(a3 + 64);
          v30 = 0xAAAAAAAAAAAAAAABuLL * ((v28 - 24 - v29) >> 3);
          v31 = 0xAAAAAAAAAAAAAAABuLL * ((v28 - v29) >> 3);
          if ( v30 + 1 > v31 )
          {
            std::_Xoverflow_error((__int64)"overflow");
            __debugbreak();
LABEL_105:
            v82 = 64LL;
            if ( *(_DWORD *)(a1 + 56) > 0x40u )
            {
              v82 = *(unsigned int *)(a1 + 56);
            }
            if ( (unsigned __int64)(3 * v82) > 0xFFFFFFFF )
            {
              MilInstrumentationCheckHR_MaybeFailFast(0xFFFFFFFFLL, 0LL, 0, 0x80070216, 0x106u, 0LL);
            }
            else if ( (unsigned int)(3 * v82) <= *(_DWORD *)(a1 + 36) )
            {
              v98[0] = 0LL;
              v83 = HrMalloc(0x10uLL, (unsigned int)v82, v98);
              if ( v83 >= 0 )
              {
                operator delete(*(void **)(a1 + 48));
                *(void **)(a1 + 48) = v98[0];
                *(_DWORD *)(a1 + 36) = v82;
              }
              else
              {
                MilInstrumentationCheckHR_MaybeFailFast(v84, 0LL, 0, v83, 0x116u, 0LL);
              }
            }
            *(_DWORD *)(a1 + 56) = 0;
            v44 = 0;
            goto LABEL_39;
          }
          v32 = v29 + 24 * v31;
          if ( v30 + 1 != v31 )
          {
            if ( v30 && (!v29 || v30 < 0 || v31 < v30) )
            {
              _invalid_parameter_noinfo_noreturn();
            }
            v95[1] = v31;
            v95[2] = v30;
            v95[0] = v29;
            std::move<std::move_iterator<CDrawListEntryBuilder::PrimitiveSubRect *>,stdext::checked_array_iterator<CDrawListEntryBuilder::PrimitiveSubRect *>>(
              (__int64)v96,
              (const void *)(v29 + 24 * (v30 + 1)),
              v32,
              v95,
              v85,
              (__int64)v86,
              v87);
          }
          *(_QWORD *)(a3 + 72) -= 24LL;
          *(_BYTE *)(a3 + 528) = 1;
          if ( !(*(unsigned __int8 (__fastcall **)(_QWORD *, __int64, __int64))(*v27 + 56LL))(v27, 177LL, v32) )
          {
            *(_BYTE *)(a3 + 529) = 1;
          }
        }
        v33 = *(_QWORD *)(a1 + 16);
        if ( v33 )
        {
          if ( *(_DWORD *)(a1 + 28) == 1 )
          {
            v34 = *(_DWORD *)(a1 + 24);
            if ( v34 != -1 && v34 + 1 < (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v33 + 288LL))(v33) )
            {
              if ( *(_DWORD *)(a1 + 28) == 1 )
              {
                v35 = v34 + 1;
              }
              else
              {
LABEL_97:
                v35 = v34 - 1;
              }
              v36 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 16) + 296LL))(
                      *(_QWORD *)(a1 + 16),
                      v35);
              *(_DWORD *)(a1 + 24) = v35;
              LODWORD(v27) = 0;
              *(_QWORD *)(a1 + 8) = v36;
              if ( v36 )
              {
                goto LABEL_2;
              }
              goto LABEL_33;
            }
          }
          if ( !*(_DWORD *)(a1 + 28) )
          {
            v34 = *(_DWORD *)(a1 + 24);
            if ( v34 )
            {
              goto LABEL_97;
            }
          }
        }
        LODWORD(v27) = 1;
LABEL_33:
        v37 = *(_DWORD *)(a1 + 4);
        if ( v37 )
        {
          v38 = *(_DWORD *)(a1 + 32);
          v39 = 0LL;
          v40 = 0;
          if ( v38 )
          {
            v41 = (unsigned int)(v38 - 1);
            *(_DWORD *)(a1 + 32) = v41;
            *(_OWORD *)v98 = *(_OWORD *)(*(_QWORD *)(a1 + 48) + 16 * v41);
            v40 = (int)v98[1];
            v39 = v98[0];
          }
          v42 = *(_QWORD *)(a1 + 16);
          *(_QWORD *)(a1 + 8) = v42;
          *(_QWORD *)(a1 + 16) = v39;
          *(_DWORD *)(a1 + 24) = v40;
          *(_DWORD *)(a1 + 4) = v37 - 1;
          if ( v42 )
          {
            continue;
          }
        }
        goto LABEL_37;
      }
    }
  }
  MilInstrumentationCheckHR_MaybeFailFast(v63, 0LL, 0, RenderTasks, 0x148u, 0LL);
  MilInstrumentationCheckHR_MaybeFailFast(v81, 0LL, 0, (DWORD)v27, 0x24u, 0LL);
LABEL_37:
  *(_DWORD *)(a1 + 4) = 0;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  v43 = *(_DWORD *)(a1 + 40);
  if ( v43 == 10 )
  {
    goto LABEL_105;
  }
  v44 = v43 + 1;
LABEL_39:
  *(_DWORD *)(a1 + 40) = v44;
  if ( (int)v27 >= 0 )
  {
    LODWORD(v27) = 0;
  }
  return (unsigned int)v27;
}
