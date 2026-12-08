/*
 * XREFs of ?CalcEntireInputBoundsFromInputResources@CFilterEffect@@UEAAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@AEBVCMILMatrix@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Transform2DBoundsHelper@$00@CMILMatrix@@AEBAXAEBUMilRectF@@AEAU1@@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?AddMultipleAndSet@?$DynArrayImpl@$0A@@@IEAAJIIPEBX@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UnionUnsafe@?$TMilRect@MUMilRectF@@UMil3DRectF@@UNotNeeded@RectUniqueness@@@@QEAA_NAEBV1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFilterEffect::CalcEntireInputBoundsFromInputResources(__int64 a1, __int128 *a2, CMILMatrix *a3)
{
  int v3; // eax
  int Ptr; // xmm6_4
  unsigned int v6; // r13d
  int Ptr_high; // xmm7_4
  unsigned int v8; // r14d
  ULONG Size; // xmm8_4
  ULONG Reserved; // xmm9_4
  __int64 v11; // rcx
  signed __int32 v12; // ebx
  __int64 v13; // rax
  __int128 v14; // xmm0
  signed __int32 v15; // eax
  __int64 v16; // rcx
  _EVENT_DATA_DESCRIPTOR *v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r10
  __int64 v21; // r15
  __int64 v22; // rbx
  int v23; // r12d
  __int64 v24; // rcx
  char v25; // al
  _OWORD *v26; // rsi
  bool v27; // zf
  __int64 v28; // rax
  __int128 v29; // xmm0
  signed __int32 v30; // eax
  __int64 v31; // rcx
  unsigned int v32; // eax
  __m128i v33; // xmm0
  int v34; // eax
  unsigned int v35; // r8d
  DWORD v36; // esi
  __int64 v37; // rcx
  __int64 v38; // rax
  __int64 v39; // rdx
  signed __int32 v40; // eax
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  unsigned int v44; // [rsp+28h] [rbp-E0h]
  __int128 v45; // [rsp+38h] [rbp-D0h] BYREF
  int v46; // [rsp+48h] [rbp-C0h]
  __int64 v47; // [rsp+4Ch] [rbp-BCh]
  CMILMatrix *v48; // [rsp+58h] [rbp-B0h]
  __int128 *v49; // [rsp+60h] [rbp-A8h]
  __m256i v50; // [rsp+68h] [rbp-A0h] BYREF
  int v51; // [rsp+88h] [rbp-80h]
  _EVENT_DATA_DESCRIPTOR v52; // [rsp+90h] [rbp-78h] BYREF
  _BYTE v53[20]; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v54; // [rsp+B8h] [rbp-50h] BYREF
  _DWORD v55[4]; // [rsp+C8h] [rbp-40h] BYREF

  v3 = *(_DWORD *)(a1 + 32);
  Ptr = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
  v6 = 0;
  Ptr_high = DWORD1(TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty);
  v8 = 0;
  Size = DWORD2(TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty);
  Reserved = HIDWORD(TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty);
  v46 = 0;
  v52.Ptr = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
  v11 = v3 ^ ((unsigned __int8)v3 ^ (unsigned __int8)(v3 + 2)) & 6u;
  *(_DWORD *)(a1 + 32) = v11;
  LOBYTE(v11) = (v3 ^ (v3 ^ (v3 + 2)) & 6) & 6;
  v52.Size = Size;
  v52.Reserved = Reserved;
  v48 = a3;
  v49 = a2;
  v47 = 0LL;
  v45 = 0LL;
  if ( (_BYTE)v11 != 2 )
  {
    v12 = -2147467259;
    v44 = 521;
LABEL_3:
    MilInstrumentationCheckHR_MaybeFailFast(v11, 0LL, 0, v12, v44, 0LL);
    goto LABEL_14;
  }
  v13 = *(int *)(a1 + 152);
  if ( !(_DWORD)v13 )
  {
    v14 = *a2;
    *(_DWORD *)v53 = 0;
    *(_OWORD *)&v53[4] = v14;
    v15 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)&v45, 0x14u, 1, v53);
    v12 = v15;
    if ( v15 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v16, 0LL, 0, v15, 0xC0u, 0LL);
      v44 = 528;
      goto LABEL_3;
    }
    v8 = HIDWORD(v47);
    goto LABEL_9;
  }
  v12 = 0;
  v50.m256i_i64[0] = *(int *)(a1 + 152);
  if ( v13 <= 0 )
  {
LABEL_9:
    if ( v8 )
    {
      v17 = (_EVENT_DATA_DESCRIPTOR *)(v45 + 4);
      do
      {
        TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::UnionUnsafe(&v52, v17);
        v17 = (_EVENT_DATA_DESCRIPTOR *)(v18 + 20);
      }
      while ( v19 != 1 );
      Reserved = v52.Reserved;
      Size = v52.Size;
      Ptr_high = HIDWORD(v52.Ptr);
      Ptr = v52.Ptr;
    }
    *(_DWORD *)(a1 + 160) = Ptr;
    *(_DWORD *)(a1 + 164) = Ptr_high;
    *(_DWORD *)(a1 + 168) = Size;
    *(_DWORD *)(a1 + 172) = Reserved;
    goto LABEL_14;
  }
  v21 = 0LL;
  while ( 1 )
  {
    v22 = *(_QWORD *)(*(_QWORD *)(a1 + 144) + 8 * v21);
    v23 = *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4 * v21);
    v54 = TMilRect<float,MilRectF,Mil3DRectF,RectUniqueness::NotNeeded>::sc_rcEmpty;
    v24 = *(_QWORD *)(v22 + 24);
    if ( v24 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v24 + 56LL))(v24, 61LL);
      v26 = *(_OWORD **)(v22 + 24);
      v27 = v25 == 0;
      v28 = *(_QWORD *)v26;
      if ( v27 )
      {
        if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(v28 + 56))(*(_QWORD *)(v22 + 24), 42LL) )
        {
          v12 = -2147467263;
          v44 = 573;
          goto LABEL_3;
        }
        v32 = *(_DWORD *)(v22 + 12) - *(_DWORD *)(v22 + 4);
        v55[0] = 0;
        v55[1] = 0;
        v33 = _mm_cvtsi32_si128(v32);
        v34 = *(_DWORD *)(v22 + 16) - *(_DWORD *)(v22 + 8);
        v55[2] = _mm_cvtepi32_ps(v33).m128_u32[0];
        *(float *)&v55[3] = (float)v34;
        CMILMatrix::Transform2DBoundsHelper<1>(v48, (struct MilRectF *)v55, (float *)&v54);
      }
      else
      {
        v12 = (*(__int64 (__fastcall **)(_QWORD, __int128 *, CMILMatrix *))(v28 + 248))(*(_QWORD *)(v22 + 24), v49, v48);
        if ( v12 < 0 )
        {
          v44 = 546;
          goto LABEL_3;
        }
        memset(&v50.m256i_u64[1], 0, 24);
        v51 = 0;
        v29 = v26[10];
        *(_DWORD *)v53 = v23;
        *(_OWORD *)&v53[4] = v29;
        v30 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)&v50.m256i_u64[1], 0x14u, 1, v53);
        v12 = v30;
        if ( v30 < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast(v31, 0LL, 0, v30, 0xC0u, 0LL);
          MilInstrumentationCheckHR_MaybeFailFast(v42, 0LL, 0, v12, 0x226u, 0LL);
          DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v50.m256i_i64[1]);
          goto LABEL_14;
        }
        (*(void (__fastcall **)(_OWORD *, unsigned __int64 *, __int128 *))(*(_QWORD *)v26 + 216LL))(
          v26,
          &v50.m256i_u64[1],
          &v54);
        DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v50.m256i_i64[1]);
      }
    }
    else
    {
      v54 = *a2;
    }
    v35 = v8 + 1;
    *(_DWORD *)v53 = v23;
    *(_OWORD *)&v53[4] = v54;
    if ( v8 + 1 < v8 )
    {
      break;
    }
    v36 = 0;
    if ( v35 > v6 )
    {
      v40 = DynArrayImpl<0>::AddMultipleAndSet((unsigned __int64)&v45, 0x14u, 1, v53);
      v36 = v40;
      v12 = v40;
      if ( v40 < 0 )
      {
        MilInstrumentationCheckHR_MaybeFailFast(v41, 0LL, 0, v40, 0xC0u, 0LL);
        goto LABEL_37;
      }
      v8 = HIDWORD(v47);
      v6 = v47;
    }
    else
    {
      v37 = v45;
      v38 = v8++;
      HIDWORD(v47) = v35;
      v39 = 5 * v38;
      *(_OWORD *)(v45 + 4 * v39) = *(_OWORD *)v53;
      *(_DWORD *)(v37 + 4 * v39 + 16) = *(_DWORD *)&v53[16];
    }
    v12 = v36;
    if ( ++v21 >= v50.m256i_i64[0] )
    {
      goto LABEL_9;
    }
    a2 = v49;
  }
  v12 = -2147024362;
  v36 = -2147024362;
  MilInstrumentationCheckHR_MaybeFailFast(v24, 0LL, 0, 0x80070216, 0xB5u, 0LL);
LABEL_37:
  MilInstrumentationCheckHR_MaybeFailFast(v43, 0LL, 0, v36, 0x245u, 0LL);
LABEL_14:
  *(_DWORD *)(a1 + 32) ^= (*(_DWORD *)(a1 + 32) ^ (2 * (*(_DWORD *)(a1 + 32) >> 1) - 2)) & 6;
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)&v45);
  return (unsigned int)v12;
}
