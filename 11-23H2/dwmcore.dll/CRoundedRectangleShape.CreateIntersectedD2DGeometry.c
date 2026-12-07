/*
 * XREFs of ?CreateIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAJPEAPEAUID2D1Geometry@@@Z
 * Callers:
 *     ?EnsureD2DGeometry@CRoundedRectangleShape@@AEBAJXZ
 * Callees:
 *     ??0CMilPoint2F@@QEAA@XZ
 *     ??9@YA_NAEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@0@Z
 *     ?Attach@?$ComPtr@UID2D1Geometry@@@WRL@Microsoft@@QEAAXPEAUID2D1Geometry@@@Z
 *     ?CalcEdgesAndControlPoints@CRoundedRectangleShape@@AEBAXPEAVCMilPoint2F@@@Z
 *     ?GetBaseRect@CRoundedRectangleGeometryData@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     ?InternalAddRef@?$ComPtr@UIMessageCallSendHost@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UID2D1PathGeometry@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsRoundedCorner@CRoundedRectangleGeometryData@@QEBA_NW4RoundedCornerIndex@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CRoundedRectangleShape::CreateIntersectedD2DGeometry(
        CRoundedRectangleShape *this,
        struct ID2D1Geometry **a2)
{
  unsigned __int32 v2; // ebx
  CMilPoint2F *v3; // rdi
  struct ID2D1Geometry *v4; // rsi
  __int64 v7; // r14
  __int64 v8; // r9
  float *v9; // r10
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  float v12; // xmm6_4
  unsigned int v13; // xmm7_4
  float v14; // xmm5_4
  float v15; // xmm8_4
  unsigned int v16; // xmm9_4
  float v17; // xmm2_4
  float v18; // xmm0_4
  float v19; // xmm1_4
  float v20; // xmm3_4
  int v21; // xmm4_4
  signed __int32 v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  signed int v26; // r12d
  int *v27; // r14
  __int64 v28; // r9
  signed __int32 v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rbx
  __int64 (__fastcall *v32)(__int64, __int64 *); // rdi
  signed __int32 v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rdi
  signed __int32 v36; // eax
  __int64 v37; // rcx
  signed __int32 v38; // eax
  __int64 v39; // rcx
  signed __int32 v41; // eax
  __int64 v42; // rcx
  __int64 v43; // rbx
  __int64 (__fastcall *v44)(__int64, __int64 *); // rdi
  signed __int32 v45; // eax
  __int64 v46; // rcx
  float v47; // xmm0_4
  float v48; // xmm0_4
  signed __int32 v49; // eax
  __int64 v50; // rcx
  signed __int32 v51; // eax
  __int64 v52; // rcx
  __int64 v53; // rbx
  __int64 (__fastcall *v54)(__int64, __int64 *); // rdi
  signed __int32 v55; // eax
  __int64 v56; // rcx
  signed __int32 v57; // eax
  __int64 v58; // rcx
  signed __int32 v59; // eax
  __int64 v60; // rcx
  __int64 v61; // rdx
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 *v64; // rcx
  __int64 v65; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v66; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v67; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v68; // [rsp+60h] [rbp-A8h] BYREF
  struct ID2D1Geometry *v69; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v70; // [rsp+70h] [rbp-98h]
  __int64 v71; // [rsp+78h] [rbp-90h]
  __int64 v72; // [rsp+80h] [rbp-88h]
  __int64 v73; // [rsp+88h] [rbp-80h]
  __int128 v74; // [rsp+90h] [rbp-78h]
  __int64 v75; // [rsp+A8h] [rbp-60h] BYREF
  float v76; // [rsp+B0h] [rbp-58h]
  float v77; // [rsp+B4h] [rbp-54h]
  unsigned __int64 v78; // [rsp+B8h] [rbp-50h] BYREF
  float v79; // [rsp+C0h] [rbp-48h]
  float v80; // [rsp+C4h] [rbp-44h]
  __int128 v81; // [rsp+C8h] [rbp-40h] BYREF
  unsigned __int64 v82; // [rsp+D8h] [rbp-30h]
  float v83; // [rsp+E8h] [rbp-20h] BYREF
  float v84[5]; // [rsp+ECh] [rbp-1Ch]
  float v85; // [rsp+100h] [rbp-8h]
  float v86; // [rsp+104h] [rbp-4h]
  float v87; // [rsp+128h] [rbp+20h]
  int v88; // [rsp+12Ch] [rbp+24h]
  float v89; // [rsp+140h] [rbp+38h]
  int v90; // [rsp+144h] [rbp+3Ch]

  v2 = 0;
  v3 = (CMilPoint2F *)&v83;
  v4 = 0LL;
  v69 = 0LL;
  v7 = 20LL;
  do
  {
    CMilPoint2F::CMilPoint2F(v3);
    v3 = (CMilPoint2F *)((char *)v3 + 8);
    --v7;
  }
  while ( v7 );
  CRoundedRectangleShape::CalcEdgesAndControlPoints(this, (struct CMilPoint2F *)&v83);
  CRoundedRectangleGeometryData::GetBaseRect(*((_QWORD *)this + 2) + 16LL, (__int64)&v78);
  v9 = (float *)(v8 + 32);
  v10 = -(__int64)(*(_BYTE *)(v8 + 68) != 0) & 0xFFFFFFFFFFFFFFF8uLL;
  v11 = -(__int64)(*(_BYTE *)(v8 + 68) != 0) & 0xFFFFFFFFFFFFFFF0uLL;
  if ( !*(_BYTE *)(v8 + 68) )
  {
    v9 = (float *)(v8 + 56);
  }
  v12 = v79;
  v13 = v78;
  v14 = fmaxf(*(float *)(v8 + 36), *(float *)(v10 + v8 + 44));
  v15 = v80;
  v16 = HIDWORD(v78);
  v17 = fminf(*(float *)&v78, v79 - fmaxf(*(float *)(v10 + v8 + 40), *(float *)(v11 + v8 + 48)));
  v18 = v80 - fmaxf(v9[1], *(float *)(v11 + v8 + 52));
  v19 = fmaxf(v79, fmaxf(*(float *)(v8 + 32), *v9) + *(float *)&v78);
  *(float *)&v75 = v17;
  v20 = fminf(*((float *)&v78 + 1), v18);
  v76 = v19;
  v77 = fmaxf(v80, v14 + *((float *)&v78 + 1));
  *((float *)&v75 + 1) = v20;
  if ( operator!=((float *)&v75, (float *)&v78) )
  {
    v78 = __PAIR64__(v16, v13);
    v79 = v12;
    v80 = v15;
    v65 = 0LL;
    v83 = v17;
    v84[0] = v20;
    v85 = v19;
    v86 = v20;
    v87 = v17;
    v88 = v21;
    v89 = v19;
    v90 = v21;
    v22 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *, __int64 *))(*g_DeviceManager + 40LL))(
            g_DeviceManager,
            &v78,
            &v65);
    v2 = v22;
    if ( v22 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v23, 0LL, 0, v22, 0x267u, 0LL);
      v63 = v65;
      if ( v65 )
      {
        v65 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
      }
      goto LABEL_20;
    }
    v24 = v65;
    v65 = 0LL;
    Microsoft::WRL::ComPtr<ID2D1Geometry>::Attach((__int64 *)&v69, v24);
    v25 = v65;
    if ( v65 )
    {
      v65 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 16LL))(v25);
    }
    v4 = v69;
  }
  v26 = 0;
  v27 = (int *)&unk_1803784C4;
  while ( !CRoundedRectangleGeometryData::IsRoundedCorner(*((_QWORD *)this + 2) + 16LL, v26) )
  {
LABEL_12:
    ++v26;
    v27 += 7;
    if ( v26 >= 4 )
    {
      if ( *(float *)(v28 + 64) > 0.0 )
      {
        v66 = 0LL;
        Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v66);
        v29 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*g_DeviceManager + 80LL))(g_DeviceManager, &v66);
        v2 = v29;
        if ( v29 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v30, 0LL, 0, v29, 0x2A7u, 0LL);
        }
        else
        {
          v31 = v66;
          v65 = 0LL;
          v32 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v66 + 136LL);
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v65);
          v33 = v32(v31, &v65);
          v2 = v33;
          if ( v33 < 0 )
          {
            MilInstrumentationCheckHR_MaybeFailFast(v34, 0LL, 0, v33, 0x2AAu, 0LL);
          }
          else
          {
            v35 = (__int64)v4;
            v36 = (*(__int64 (__fastcall **)(struct ID2D1Geometry *, __int64))(*(_QWORD *)v4 + 72LL))(v4, 1LL);
            v2 = v36;
            if ( v36 < 0 )
            {
              MilInstrumentationCheckHR_MaybeFailFast(v37, 0LL, 0, v36, 0x2AFu, 0LL);
            }
            else
            {
              v38 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v65 + 72LL))(v65);
              v2 = v38;
              if ( v38 >= 0 )
              {
                v4 = (struct ID2D1Geometry *)v66;
                v69 = (struct ID2D1Geometry *)v66;
                Microsoft::WRL::ComPtr<IMessageCallSendHost>::InternalAddRef((__int64 *)&v69);
                v69 = (struct ID2D1Geometry *)v35;
                Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease((__int64 *)&v69);
                Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v65);
                Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v66);
                goto LABEL_19;
              }
              MilInstrumentationCheckHR_MaybeFailFast(v39, 0LL, 0, v38, 0x2B0u, 0LL);
            }
          }
          Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v65);
        }
        v64 = &v66;
        goto LABEL_47;
      }
LABEL_19:
      v69 = 0LL;
      *a2 = v4;
      goto LABEL_20;
    }
  }
  v66 = *(v27 - 1);
  v70 = *v27;
  v71 = v27[1];
  v72 = v27[2];
  v73 = v27[3];
  v75 = v27[4];
  v78 = v27[5];
  v68 = 0LL;
  Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v68);
  v41 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*g_DeviceManager + 80LL))(g_DeviceManager, &v68);
  v2 = v41;
  if ( v41 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v42, 0LL, 0, v41, 0x279u, 0LL);
    goto LABEL_44;
  }
  v43 = v68;
  v67 = 0LL;
  v44 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v68 + 136LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v67);
  v45 = v44(v43, &v67);
  v2 = v45;
  if ( v45 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v46, 0LL, 0, v45, 0x27Cu, 0LL);
    goto LABEL_42;
  }
  (*(void (__fastcall **)(__int64, unsigned __int64, _QWORD))(*(_QWORD *)v67 + 40LL))(
    v67,
    _mm_unpacklo_ps((__m128)LODWORD(v84[2 * v66 - 1]), (__m128)LODWORD(v84[2 * v66])).m128_u64[0],
    0LL);
  v47 = v84[2 * v70 - 1];
  *((float *)&v74 + 1) = v84[2 * v70];
  *(float *)&v74 = v47;
  v48 = v84[2 * v71 - 1];
  *((float *)&v74 + 3) = v84[2 * v71];
  *((float *)&v74 + 2) = v48;
  v82 = _mm_unpacklo_ps((__m128)LODWORD(v84[2 * v72 - 1]), (__m128)LODWORD(v84[2 * v72])).m128_u64[0];
  v81 = v74;
  (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v67 + 88LL))(v67, &v81);
  (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v67 + 80LL))(
    v67,
    _mm_unpacklo_ps((__m128)LODWORD(v84[2 * v73 - 1]), (__m128)LODWORD(v84[2 * v73])).m128_u64[0]);
  (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v67 + 80LL))(
    v67,
    _mm_unpacklo_ps((__m128)LODWORD(v84[2 * v75 - 1]), (__m128)LODWORD(v84[2 * v75])).m128_u64[0]);
  (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v67 + 80LL))(
    v67,
    _mm_unpacklo_ps((__m128)LODWORD(v84[2 * v78 - 1]), (__m128)LODWORD(v84[2 * v78])).m128_u64[0]);
  (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v67 + 64LL))(v67, 1LL);
  v49 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v67 + 72LL))(v67);
  v2 = v49;
  if ( v49 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v50, 0LL, 0, v49, 0x285u, 0LL);
    goto LABEL_42;
  }
  if ( !v4 )
  {
    v62 = v68;
    v68 = 0LL;
    Microsoft::WRL::ComPtr<ID2D1Geometry>::Attach((__int64 *)&v69, v62);
LABEL_30:
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v67);
    Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v68);
    v28 = *((_QWORD *)this + 2);
    v4 = v69;
    goto LABEL_12;
  }
  v66 = 0LL;
  Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v66);
  v51 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(*g_DeviceManager + 80LL))(g_DeviceManager, &v66);
  v2 = v51;
  if ( v51 < 0 )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v52, 0LL, 0, v51, 0x28Fu, 0LL);
    goto LABEL_39;
  }
  v53 = v66;
  v65 = 0LL;
  v54 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v66 + 136LL);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v65);
  v55 = v54(v53, &v65);
  v2 = v55;
  if ( v55 >= 0 )
  {
    v57 = (*(__int64 (__fastcall **)(struct ID2D1Geometry *, __int64, __int64, _QWORD, _DWORD, __int64))(*(_QWORD *)v4 + 88LL))(
            v4,
            v68,
            1LL,
            0LL,
            0,
            v65);
    v2 = v57;
    if ( v57 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v58, 0LL, 0, v57, 0x29Au, 0LL);
      goto LABEL_37;
    }
    v59 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v65 + 72LL))(v65);
    v2 = v59;
    if ( v59 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v60, 0LL, 0, v59, 0x29Cu, 0LL);
      goto LABEL_37;
    }
    v61 = v66;
    v66 = 0LL;
    Microsoft::WRL::ComPtr<ID2D1Geometry>::Attach((__int64 *)&v69, v61);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v65);
    Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v66);
    goto LABEL_30;
  }
  MilInstrumentationCheckHR_MaybeFailFast(v56, 0LL, 0, v55, 0x292u, 0LL);
LABEL_37:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v65);
LABEL_39:
  Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(&v66);
LABEL_42:
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v67);
LABEL_44:
  v64 = &v68;
LABEL_47:
  Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease(v64);
LABEL_20:
  Microsoft::WRL::ComPtr<ID2D1PathGeometry>::InternalRelease((__int64 *)&v69);
  return v2;
}
