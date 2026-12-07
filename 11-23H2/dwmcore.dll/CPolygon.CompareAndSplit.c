/*
 * XREFs of ?CompareAndSplit@CPolygon@@QEAAJPEAV1@PEAW4Relation@D2DVectorHelper@@PEAPEAV1@2@Z
 * Callers:
 *     ?PushPolygon@CBspNode@@QEAAJPEAVCPolygon@@_N@Z
 * Callees:
 *     ??$ReleaseInterface@VCPolygon@@@@YAXAEAPEAVCPolygon@@@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?ClassifyPoint@D2DVectorHelper@@YA?AW4Relation@1@AEBUD2D_VECTOR_4F@@0@Z
 *     ?Create@CPolygon@@SAJPEAV?$DynArray@UPoint@CPolygon@@$0A@@@PEAV1@PEAPEAV1@@Z
 *     ?D3DXVec4TransformArray@@YAPEAUD2DVector4@@PEAU1@IPEBU1@IPEBUD2DMatrix@@I@Z
 *     ?Invert@CMILMatrix@@QEAA_NXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Multiply@CMILMatrix@@SAXAEBV1@0PEAV1@@Z
 *     ?PlaneVectorIntersection@D2DVectorHelper@@YA?AUD2D_VECTOR_4F@@AEBU2@00@Z
 *     ?SetToIdentity@CMILMatrix@@QEAAXXZ
 *     ?Transpose@CMILMatrix@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CPolygon::CompareAndSplit(
        CPolygon *this,
        __m128 *a2,
        enum D2DVectorHelper::Relation *a3,
        struct CPolygon **a4,
        struct CPolygon **a5)
{
  __m128 v8; // xmm0
  __m128 v9; // xmm1
  __int32 v10; // eax
  unsigned int v11; // ebx
  int v12; // r13d
  __m128 v13; // xmm0
  int v14; // r12d
  __m128 v15; // xmm1
  __int64 v16; // rdx
  struct Windows::Foundation::Numerics::float4x4 *v17; // r8
  __int64 v18; // rdx
  __int64 v19; // r9
  __int64 v20; // rdx
  __int32 v21; // r8d
  __int128 v22; // xmm0
  int v23; // r14d
  struct D2D_VECTOR_4F v24; // xmm6
  int v25; // edi
  unsigned int v26; // r10d
  unsigned int v27; // eax
  int v28; // r8d
  __int64 v29; // rcx
  struct D2D_VECTOR_4F v30; // xmm7
  int v31; // eax
  __int64 v32; // rcx
  int v33; // r9d
  unsigned int v34; // r10d
  int v35; // r11d
  __int64 v36; // rcx
  unsigned int v37; // r10d
  __m128i v38; // xmm0
  __int64 v39; // rcx
  __int64 v40; // rdx
  signed __int32 v41; // eax
  int v42; // edi
  unsigned int v43; // r8d
  __int64 v44; // rdx
  signed __int32 v45; // eax
  __int64 v46; // rcx
  __int64 v47; // rcx
  __int64 v48; // rdx
  signed __int32 v49; // eax
  __int64 v50; // rcx
  __int64 v51; // rcx
  unsigned int v52; // r10d
  __m128i v53; // xmm0
  __int64 v54; // rcx
  __int64 v55; // rdx
  signed __int32 v56; // eax
  unsigned int v57; // r8d
  __int64 v58; // rdx
  signed __int32 v59; // eax
  unsigned int v60; // r8d
  __int64 v61; // rcx
  __int64 v62; // rdx
  signed __int32 v63; // eax
  __int64 v64; // rcx
  __int64 v65; // rcx
  __int64 v66; // rdx
  signed __int32 v67; // eax
  __int64 v68; // rax
  unsigned int v69; // r8d
  __int64 v70; // rcx
  __int64 v71; // rdx
  int v72; // eax
  signed __int32 v73; // eax
  __int64 v74; // rcx
  __int64 v75; // rcx
  __int64 v76; // rdx
  signed __int32 v77; // eax
  signed __int32 v78; // eax
  __int64 v79; // rcx
  __int64 v80; // rcx
  __int64 v81; // rdx
  signed __int32 v82; // eax
  signed __int32 v83; // eax
  __int64 v84; // rcx
  DWORD v85; // r9d
  int v86; // eax
  __int64 v87; // rax
  __int64 v88; // rax
  unsigned int v90; // [rsp+28h] [rbp-E0h]
  unsigned int v91; // [rsp+3Ch] [rbp-CCh]
  __int64 v92; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v93; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v94[3]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v95; // [rsp+68h] [rbp-A0h]
  struct CPolygon **v96; // [rsp+70h] [rbp-98h]
  struct CPolygon **v97; // [rsp+78h] [rbp-90h]
  __m128 v98; // [rsp+88h] [rbp-80h] BYREF
  __m128 v99; // [rsp+98h] [rbp-70h]
  __m128 v100; // [rsp+A8h] [rbp-60h]
  __m128 v101; // [rsp+B8h] [rbp-50h]
  int v102; // [rsp+C8h] [rbp-40h]
  __m128 v103; // [rsp+D8h] [rbp-30h] BYREF
  __m128 v104; // [rsp+E8h] [rbp-20h]
  __m128 v105; // [rsp+F8h] [rbp-10h]
  __m128 v106; // [rsp+108h] [rbp+0h]
  int v107; // [rsp+118h] [rbp+10h]
  struct D2D_VECTOR_4F v108; // [rsp+120h] [rbp+18h] BYREF
  int v109; // [rsp+130h] [rbp+28h]
  struct D2D_VECTOR_4F v110; // [rsp+138h] [rbp+30h] BYREF
  __m128 v111; // [rsp+148h] [rbp+40h]
  __m128 v112; // [rsp+158h] [rbp+50h]
  __m128 v113; // [rsp+168h] [rbp+60h]
  int v114; // [rsp+178h] [rbp+70h]
  char v115[16]; // [rsp+188h] [rbp+80h] BYREF
  struct D2D_VECTOR_4F v116; // [rsp+198h] [rbp+90h] BYREF
  __m128i v117; // [rsp+1A8h] [rbp+A0h] BYREF
  int v118; // [rsp+1B8h] [rbp+B0h]
  struct D2D_VECTOR_4F v119; // [rsp+1C0h] [rbp+B8h] BYREF
  int v120; // [rsp+1D0h] [rbp+C8h]
  struct D2D_VECTOR_4F v121; // [rsp+1D8h] [rbp+D0h] BYREF
  _QWORD v122[2]; // [rsp+1E8h] [rbp+E0h] BYREF
  int v123; // [rsp+1F8h] [rbp+F0h]
  __int64 v124; // [rsp+1FCh] [rbp+F4h]
  _BYTE v125[128]; // [rsp+208h] [rbp+100h] BYREF
  _QWORD v126[2]; // [rsp+288h] [rbp+180h] BYREF
  int v127; // [rsp+298h] [rbp+190h]
  __int64 v128; // [rsp+29Ch] [rbp+194h]
  _BYTE v129[128]; // [rsp+2A8h] [rbp+1A0h] BYREF

  v96 = a4;
  *a4 = 0LL;
  v122[0] = v125;
  v122[1] = v125;
  v97 = a5;
  v126[0] = v129;
  *a5 = 0LL;
  v8 = a2[9];
  v126[1] = v129;
  v9 = a2[10];
  v10 = a2[13].m128_i32[0];
  v11 = 0;
  v98 = v8;
  v12 = 0;
  v13 = a2[11];
  v14 = 0;
  v123 = 6;
  v99 = v9;
  v15 = a2[12];
  v124 = 6LL;
  v127 = 6;
  v128 = 6LL;
  v100 = v13;
  v101 = v15;
  v102 = v10;
  v114 = 0;
  v92 = 0LL;
  v93 = 0LL;
  if ( CMILMatrix::Invert((CMILMatrix *)&v98, (__int64)a2, a3) )
  {
    CMILMatrix::Multiply((CPolygon *)((char *)this + 144), (const struct CMILMatrix *)&v98, (struct CMILMatrix *)&v98);
  }
  else
  {
    CMILMatrix::SetToIdentity((CMILMatrix *)&v98);
  }
  if ( CMILMatrix::Invert((CMILMatrix *)&v98, v16, v17) )
  {
    v103 = v98;
    v107 = v102;
    v104 = v99;
    v105 = v100;
    v106 = v101;
    CMILMatrix::Transpose(&v103);
    v114 = v107;
    v110 = (struct D2D_VECTOR_4F)v103;
    v111 = v104;
    v112 = v105;
    v113 = v106;
  }
  else
  {
    CMILMatrix::SetToIdentity((CMILMatrix *)&v110);
  }
  v116 = (struct D2D_VECTOR_4F)*((_OWORD *)this + 8);
  v121 = v116;
  D3DXVec4TransformArray(
    (struct D2DVector4 *)&v116,
    v18,
    (const struct D2DVector4 *)&v121,
    v19,
    (const struct D2DMatrix *)&v110);
  v20 = a2[1].m128_i64[0];
  v21 = a2[2].m128_i32[2];
  v121 = v116;
  v22 = *(_OWORD *)(v20 + 20LL * (unsigned int)(v21 - 2));
  v23 = *(_DWORD *)(v20 + 20LL * (unsigned int)(v21 - 2) + 16);
  LODWORD(v95) = v23;
  v24 = *(struct D2D_VECTOR_4F *)(v20 + 20LL * (unsigned int)(v21 - 1));
  *(_OWORD *)&v94[1] = v22;
  v119 = v24;
  v120 = *(_DWORD *)(v20 + 20LL * (unsigned int)(v21 - 1) + 16);
  D2DVectorHelper::ClassifyPoint(&v116.x, (float *)&v94[1]);
  v25 = D2DVectorHelper::ClassifyPoint(&v116.x, &v119.x);
  v27 = v26;
  v91 = v26;
  if ( !v28 )
  {
    goto LABEL_118;
  }
  do
  {
    v29 = a2[1].m128_i64[0];
    v30 = *(struct D2D_VECTOR_4F *)(v29 + 20LL * v27);
    HIDWORD(v94[0]) = *(_DWORD *)(v29 + 20LL * v27 + 16);
    v109 = HIDWORD(v94[0]);
    v108 = v30;
    v31 = D2DVectorHelper::ClassifyPoint(&v116.x, &v108.x);
    LODWORD(v94[0]) = v31;
    if ( v25 == 1 )
    {
      if ( v33 != 2 )
      {
LABEL_20:
        if ( v34 + 1 < v34 )
        {
          v11 = -2147024362;
          v42 = -2147024362;
          MilInstrumentationCheckHR_MaybeFailFast(v32, 0LL, 0, 0x80070216, 0xB5u, 0LL);
        }
        else
        {
          v42 = 0;
          if ( v34 + 1 <= (unsigned int)v124 )
          {
            v47 = v122[0];
            v48 = 5LL * v34;
            *(struct D2D_VECTOR_4F *)(v122[0] + 4 * v48) = v24;
            *(_DWORD *)(v47 + 4 * v48 + 16) = v120;
            HIDWORD(v124) = v34 + 1;
LABEL_24:
            ++v12;
            goto LABEL_71;
          }
          v49 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)v122, 0x14u, 1, &v119);
          v42 = v49;
          v11 = v49;
          if ( v49 >= 0 )
          {
            goto LABEL_24;
          }
          MilInstrumentationCheckHR_MaybeFailFast(v50, 0LL, 0, v49, 0xC0u, 0LL);
        }
        v90 = 279;
LABEL_80:
        v85 = v42;
        goto LABEL_81;
      }
      v38 = _mm_loadu_si128((const __m128i *)D2DVectorHelper::PlaneVectorIntersection(
                                               (D2DVectorHelper *)&v121,
                                               &v116,
                                               (const struct D2D_VECTOR_4F *)&v94[1],
                                               &v119));
      v118 = v23;
      v117 = v38;
      if ( v37 + 1 < v37 )
      {
        v11 = -2147024362;
        v42 = -2147024362;
        MilInstrumentationCheckHR_MaybeFailFast(v36, 0LL, 0, 0x80070216, 0xB5u, 0LL);
      }
      else
      {
        if ( v37 + 1 <= (unsigned int)v124 )
        {
          v39 = v122[0];
          v40 = 5LL * v37;
          *(__m128i *)(v122[0] + 4 * v40) = v38;
          *(_DWORD *)(v39 + 4 * v40 + 16) = v118;
          HIDWORD(v124) = v37 + 1;
          goto LABEL_14;
        }
        v41 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)v122, 0x14u, 1, &v117);
        v42 = v41;
        v11 = v41;
        if ( v41 >= 0 )
        {
LABEL_14:
          v118 = 0;
          v43 = HIDWORD(v128) + 1;
          if ( (unsigned int)(HIDWORD(v128) + 1) < HIDWORD(v128) )
          {
            v11 = -2147024362;
            v42 = -2147024362;
            MilInstrumentationCheckHR_MaybeFailFast(v39, 0LL, 0, 0x80070216, 0xB5u, 0LL);
          }
          else
          {
            if ( v43 <= (unsigned int)v128 )
            {
              v32 = v126[0];
              v44 = 5LL * HIDWORD(v128);
              *(__m128i *)(v126[0] + 4 * v44) = v117;
              *(_DWORD *)(v32 + 4 * v44 + 16) = v118;
              HIDWORD(v128) = v43;
LABEL_17:
              v34 = HIDWORD(v124);
              v24 = v119;
              goto LABEL_20;
            }
            v45 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)v126, 0x14u, 1, &v117);
            v42 = v45;
            v11 = v45;
            if ( v45 >= 0 )
            {
              goto LABEL_17;
            }
            MilInstrumentationCheckHR_MaybeFailFast(v32, 0LL, 0, v45, 0xC0u, 0LL);
          }
          v90 = 274;
          goto LABEL_80;
        }
        MilInstrumentationCheckHR_MaybeFailFast(v39, 0LL, 0, v41, 0xC0u, 0LL);
      }
      v90 = 271;
      goto LABEL_80;
    }
    if ( v25 == 2 )
    {
      if ( v33 != 1 )
      {
        goto LABEL_36;
      }
      v53 = _mm_loadu_si128((const __m128i *)D2DVectorHelper::PlaneVectorIntersection(
                                               (D2DVectorHelper *)v115,
                                               &v116,
                                               (const struct D2D_VECTOR_4F *)&v94[1],
                                               &v119));
      v118 = 0;
      v117 = v53;
      if ( v52 + 1 < v52 )
      {
        v11 = -2147024362;
        v42 = -2147024362;
        MilInstrumentationCheckHR_MaybeFailFast(v51, 0LL, 0, 0x80070216, 0xB5u, 0LL);
      }
      else
      {
        if ( v52 + 1 <= (unsigned int)v124 )
        {
          v54 = v122[0];
          v55 = 5LL * v52;
          *(__m128i *)(v122[0] + 4 * v55) = v53;
          *(_DWORD *)(v54 + 4 * v55 + 16) = v118;
          HIDWORD(v124) = v52 + 1;
          goto LABEL_31;
        }
        v56 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)v122, 0x14u, 1, &v117);
        v42 = v56;
        v11 = v56;
        if ( v56 >= 0 )
        {
LABEL_31:
          v118 = v23;
          v57 = HIDWORD(v128) + 1;
          if ( (unsigned int)(HIDWORD(v128) + 1) < HIDWORD(v128) )
          {
            v11 = -2147024362;
            v42 = -2147024362;
            MilInstrumentationCheckHR_MaybeFailFast(v54, 0LL, 0, 0x80070216, 0xB5u, 0LL);
          }
          else
          {
            if ( v57 <= (unsigned int)v128 )
            {
              v32 = v126[0];
              v58 = 5LL * HIDWORD(v128);
              *(__m128i *)(v126[0] + 4 * v58) = v117;
              *(_DWORD *)(v32 + 4 * v58 + 16) = v118;
              HIDWORD(v128) = v57;
LABEL_35:
              v24 = v119;
LABEL_36:
              v60 = HIDWORD(v128) + 1;
              if ( (unsigned int)(HIDWORD(v128) + 1) < HIDWORD(v128) )
              {
                v11 = -2147024362;
                v42 = -2147024362;
                MilInstrumentationCheckHR_MaybeFailFast(v32, 0LL, 0, 0x80070216, 0xB5u, 0LL);
              }
              else
              {
                v42 = 0;
                if ( v60 <= (unsigned int)v128 )
                {
                  v61 = v126[0];
                  v62 = 5LL * HIDWORD(v128);
                  *(struct D2D_VECTOR_4F *)(v126[0] + 4 * v62) = v24;
                  *(_DWORD *)(v61 + 4 * v62 + 16) = v120;
                  HIDWORD(v128) = v60;
LABEL_40:
                  ++v14;
                  goto LABEL_71;
                }
                v63 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)v126, 0x14u, 1, &v119);
                v42 = v63;
                v11 = v63;
                if ( v63 >= 0 )
                {
                  goto LABEL_40;
                }
                MilInstrumentationCheckHR_MaybeFailFast(v64, 0LL, 0, v63, 0xC0u, 0LL);
              }
              v90 = 305;
              goto LABEL_80;
            }
            v59 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)v126, 0x14u, 1, &v117);
            v42 = v59;
            v11 = v59;
            if ( v59 >= 0 )
            {
              goto LABEL_35;
            }
            MilInstrumentationCheckHR_MaybeFailFast(v32, 0LL, 0, v59, 0xC0u, 0LL);
          }
          v90 = 299;
          goto LABEL_80;
        }
        MilInstrumentationCheckHR_MaybeFailFast(v54, 0LL, 0, v56, 0xC0u, 0LL);
      }
      v90 = 296;
      goto LABEL_80;
    }
    v117 = (__m128i)v24;
    if ( v33 == 1 )
    {
      if ( v31 == 2 )
      {
        v118 = 0;
        if ( v34 + 1 < v34 )
        {
          v11 = -2147024362;
          v42 = -2147024362;
          MilInstrumentationCheckHR_MaybeFailFast(v32, 0LL, 0, 0x80070216, 0xB5u, 0LL);
        }
        else
        {
          if ( v34 + 1 <= (unsigned int)v124 )
          {
            v65 = v122[0];
            v66 = 5LL * v34;
            *(struct D2D_VECTOR_4F *)(v122[0] + 4 * v66) = v24;
            *(_DWORD *)(v65 + 4 * v66 + 16) = v118;
            HIDWORD(v124) = v34 + 1;
            goto LABEL_47;
          }
          v67 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)v122, 0x14u, 1, &v117);
          v42 = v67;
          v11 = v67;
          if ( v67 >= 0 )
          {
LABEL_47:
            v118 = v120;
            v68 = HIDWORD(v128);
            v69 = HIDWORD(v128) + 1;
            if ( (unsigned int)(HIDWORD(v128) + 1) < HIDWORD(v128) )
            {
              v11 = -2147024362;
              v42 = -2147024362;
              MilInstrumentationCheckHR_MaybeFailFast(v65, 0LL, 0, 0x80070216, 0xB5u, 0LL);
            }
            else
            {
              v42 = 0;
              if ( v69 <= (unsigned int)v128 )
              {
                goto LABEL_49;
              }
              v73 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)v126, 0x14u, 1, &v117);
              v42 = v73;
              v11 = v73;
              if ( v73 >= 0 )
              {
                goto LABEL_71;
              }
              MilInstrumentationCheckHR_MaybeFailFast(v74, 0LL, 0, v73, 0xC0u, 0LL);
            }
            v90 = 326;
            goto LABEL_80;
          }
          MilInstrumentationCheckHR_MaybeFailFast(v65, 0LL, 0, v67, 0xC0u, 0LL);
        }
        v90 = 323;
        goto LABEL_80;
      }
    }
    else if ( v33 == 2 && v31 == 1 )
    {
      v118 = v35;
      if ( v34 + 1 < v34 )
      {
        v11 = -2147024362;
        v42 = -2147024362;
        MilInstrumentationCheckHR_MaybeFailFast(v32, 0LL, 0, 0x80070216, 0xB5u, 0LL);
      }
      else
      {
        if ( v34 + 1 <= (unsigned int)v124 )
        {
          v75 = v122[0];
          v76 = 5LL * v34;
          *(struct D2D_VECTOR_4F *)(v122[0] + 4 * v76) = v24;
          *(_DWORD *)(v75 + 4 * v76 + 16) = v118;
          HIDWORD(v124) = v34 + 1;
          goto LABEL_58;
        }
        v77 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)v122, 0x14u, 1, &v117);
        v42 = v77;
        v11 = v77;
        if ( v77 >= 0 )
        {
LABEL_58:
          v68 = HIDWORD(v128);
          v118 = 0;
          v69 = HIDWORD(v128) + 1;
          if ( (unsigned int)(HIDWORD(v128) + 1) < HIDWORD(v128) )
          {
            v11 = -2147024362;
            v42 = -2147024362;
            MilInstrumentationCheckHR_MaybeFailFast(v75, 0LL, 0, 0x80070216, 0xB5u, 0LL);
            goto LABEL_100;
          }
          v42 = 0;
          if ( v69 > (unsigned int)v128 )
          {
            v78 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)v126, 0x14u, 1, &v117);
            v42 = v78;
            v11 = v78;
            if ( v78 >= 0 )
            {
              goto LABEL_71;
            }
            MilInstrumentationCheckHR_MaybeFailFast(v79, 0LL, 0, v78, 0xC0u, 0LL);
LABEL_100:
            v90 = 337;
            goto LABEL_80;
          }
LABEL_49:
          v70 = v126[0];
          v71 = 5 * v68;
          *(__m128i *)(v126[0] + 20 * v68) = v117;
          v72 = v118;
LABEL_69:
          *(_DWORD *)(v70 + 4 * v71 + 16) = v72;
          HIDWORD(v128) = v69;
          goto LABEL_71;
        }
        MilInstrumentationCheckHR_MaybeFailFast(v75, 0LL, 0, v77, 0xC0u, 0LL);
      }
      v90 = 334;
      goto LABEL_80;
    }
    if ( v34 + 1 < v34 )
    {
      v11 = -2147024362;
      v42 = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(v32, 0LL, 0, 0x80070216, 0xB5u, 0LL);
      goto LABEL_117;
    }
    if ( v34 + 1 <= (unsigned int)v124 )
    {
      v80 = v122[0];
      v81 = 5LL * v34;
      *(struct D2D_VECTOR_4F *)(v122[0] + 4 * v81) = v24;
      *(_DWORD *)(v80 + 4 * v81 + 16) = v120;
      HIDWORD(v124) = v34 + 1;
      goto LABEL_66;
    }
    v82 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)v122, 0x14u, 1, &v119);
    v42 = v82;
    v11 = v82;
    if ( v82 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v80, 0LL, 0, v82, 0xC0u, 0LL);
LABEL_117:
      v90 = 341;
      goto LABEL_80;
    }
LABEL_66:
    v69 = HIDWORD(v128) + 1;
    if ( (unsigned int)(HIDWORD(v128) + 1) < HIDWORD(v128) )
    {
      v11 = -2147024362;
      v42 = -2147024362;
      MilInstrumentationCheckHR_MaybeFailFast(v80, 0LL, 0, 0x80070216, 0xB5u, 0LL);
      goto LABEL_114;
    }
    v42 = 0;
    if ( v69 <= (unsigned int)v128 )
    {
      v70 = v126[0];
      v71 = 5LL * HIDWORD(v128);
      *(struct D2D_VECTOR_4F *)(v126[0] + 20LL * HIDWORD(v128)) = v119;
      v72 = v120;
      goto LABEL_69;
    }
    v83 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)v126, 0x14u, 1, &v119);
    v42 = v83;
    v11 = v83;
    if ( v83 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v84, 0LL, 0, v83, 0xC0u, 0LL);
LABEL_114:
      v90 = 342;
      goto LABEL_80;
    }
LABEL_71:
    v11 = v42;
    v24 = v30;
    v23 = v120;
    v27 = v91 + 1;
    v25 = v94[0];
    *(struct D2D_VECTOR_4F *)&v94[1] = v119;
    LODWORD(v95) = v120;
    v119 = v30;
    v120 = HIDWORD(v94[0]);
    v91 = v27;
  }
  while ( v27 < a2[2].m128_i32[2] );
  v26 = 0;
  if ( v12 )
  {
    if ( !v14 )
    {
      *(_DWORD *)a3 = 1;
      goto LABEL_119;
    }
    *(_DWORD *)a3 = 3;
    v86 = CPolygon::Create((__int64)v122, (__int64)a2, &v92);
    v11 = v86;
    if ( v86 < 0 )
    {
      v90 = 376;
    }
    else
    {
      v86 = CPolygon::Create((__int64)v126, (__int64)a2, &v93);
      v11 = v86;
      if ( v86 >= 0 )
      {
        v87 = v92;
        v92 = 0LL;
        *v96 = (struct CPolygon *)v87;
        v88 = v93;
        v93 = 0LL;
        *v97 = (struct CPolygon *)v88;
        goto LABEL_119;
      }
      v90 = 377;
    }
    v85 = v86;
LABEL_81:
    MilInstrumentationCheckHR_MaybeFailFast(v46, 0LL, 0, v85, v90, 0LL);
    goto LABEL_119;
  }
  if ( !v14 )
  {
LABEL_118:
    *(_DWORD *)a3 = v26;
    goto LABEL_119;
  }
  *(_DWORD *)a3 = 2;
LABEL_119:
  ReleaseInterface<CPolygon>(&v92);
  ReleaseInterface<CPolygon>(&v93);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)v126);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)v122);
  return v11;
}
