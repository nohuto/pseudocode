/*
 * XREFs of ?CapturePresentMultiPlaneOverlayArgs3@@YAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAU1@PEAPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY3@@PEAPEAU2@PEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3@@PEAPEAPEAUtagRECT@@PEAPEAI6PEAPEAEPEAPEAU_D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION@@@Z
 * Callers:
 *     DxgkPresentMultiPlaneOverlay3
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     _CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall CapturePresentMultiPlaneOverlayArgs3(
        const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a1,
        struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *a2,
        struct _D3DKMT_MULTIPLANE_OVERLAY3 ***a3,
        struct _D3DKMT_MULTIPLANE_OVERLAY3 **a4,
        struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 **a5,
        struct tagRECT ***a6,
        unsigned int **a7,
        unsigned int **a8,
        unsigned __int8 **a9,
        struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION **a10)
{
  __m128i v10; // xmm6
  __m128i v11; // xmm7
  unsigned __int64 v12; // xmm0_8
  unsigned __int64 v13; // rcx
  unsigned int v14; // edi
  unsigned __int64 v15; // rbx
  SIZE_T v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  char *v19; // r12
  SIZE_T v20; // rax
  SIZE_T v21; // rax
  struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v22; // r13
  SIZE_T v23; // rax
  SIZE_T v24; // rax
  unsigned int v25; // esi
  unsigned __int64 v26; // rcx
  SIZE_T v27; // rax
  const void *v28; // r15
  char *v29; // r14
  const void *v30; // rdx
  char *v31; // rax
  size_t v32; // r8
  const void *v33; // rdx
  unsigned int v34; // ebx
  struct _D3DKMT_MULTIPLANE_OVERLAY3 *v35; // r15
  __int64 v36; // r15
  _OWORD *v37; // rcx
  unsigned __int64 v38; // rcx
  __int64 v39; // r8
  __int64 v40; // rax
  SIZE_T v41; // rax
  unsigned __int64 DirtyRectCount; // kr00_8
  struct tagRECT *v43; // rax
  __int64 v44; // rdx
  size_t v45; // r8
  char *v46; // rdx
  struct tagRECT *v47; // r9
  unsigned int v48; // eax
  size_t v49; // r8
  char *v50; // rdx
  ULONG64 v51; // rcx
  __int64 v53; // rax
  __int64 v54; // rax
  __int64 v55; // rdx
  __int64 v56; // rcx
  __int64 v57; // rax
  unsigned int *v58; // r9
  char *v59; // rdx
  __int64 v60; // rax
  unsigned int v61; // eax
  __int64 v62; // rax
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 CurrentProcess; // rax
  __int64 v66; // rdx
  __int64 v67; // rcx
  __int64 v68; // [rsp+28h] [rbp-180h]
  __int64 v69; // [rsp+30h] [rbp-178h]
  unsigned int v70; // [rsp+50h] [rbp-158h]
  unsigned int Size; // [rsp+58h] [rbp-150h]
  size_t Sizea; // [rsp+58h] [rbp-150h]
  PVOID v73; // [rsp+60h] [rbp-148h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *v74; // [rsp+68h] [rbp-140h]
  struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *v75; // [rsp+78h] [rbp-130h]
  struct _D3DKMT_MULTIPLANE_OVERLAY3 *v76; // [rsp+80h] [rbp-128h]
  struct tagRECT **v77; // [rsp+88h] [rbp-120h]
  unsigned int *v78; // [rsp+90h] [rbp-118h]
  char *v79; // [rsp+A0h] [rbp-108h] BYREF
  struct _D3DKMT_MULTIPLANE_OVERLAY3 *v80; // [rsp+A8h] [rbp-100h]
  __int128 v81; // [rsp+B0h] [rbp-F8h]
  __int128 v82; // [rsp+C0h] [rbp-E8h]
  __int128 v83; // [rsp+D0h] [rbp-D8h]
  int v84; // [rsp+E0h] [rbp-C8h]
  void *v85; // [rsp+F0h] [rbp-B8h]
  void *v86[2]; // [rsp+100h] [rbp-A8h]
  __m128i v87; // [rsp+110h] [rbp-98h]
  void *Src[2]; // [rsp+120h] [rbp-88h]
  __m128i v89; // [rsp+130h] [rbp-78h]
  void *v90[2]; // [rsp+140h] [rbp-68h]

  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (const struct _D3DKMT_PRESENT_MULTIPLANE_OVERLAY3 *)MmUserProbeAddress;
  }
  *(_OWORD *)v86 = *(_OWORD *)&a1->hAdapter;
  v87 = *(__m128i *)&a1->VidPnSourceId;
  v10 = v87;
  *(_OWORD *)Src = *(_OWORD *)&a1->ppPresentPlanes;
  v11 = *(__m128i *)&a1->Duration;
  v89 = v11;
  *(_OWORD *)v90 = *(_OWORD *)&a1->pHDRMetaData;
  v12 = _mm_srli_si128(v87, 8).m128i_u64[0];
  v13 = HIDWORD(v12);
  if ( (unsigned int)(HIDWORD(v12) - 1) > 9 )
  {
    CurrentProcess = PsGetCurrentProcess(v13, a2);
    WdLogSingleEntry3(2LL, v87.m128i_u32[3], -1073741811LL, CurrentProcess);
    v69 = PsGetCurrentProcess(v67, v66);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting multi plane overlay plane count (0x%I64x) is invalid, returing 0x%I64x at 0x%I64x",
      v87.m128i_u32[3],
      -1073741811LL,
      v69,
      0LL,
      0LL);
    return 3221225485LL;
  }
  if ( (unsigned int)(HIDWORD(v86[0]) - 1) > 0x3F )
  {
    v62 = PsGetCurrentProcess(v13, a2);
    WdLogSingleEntry2(2LL, -1073741811LL, v62);
    v68 = PsGetCurrentProcess(v64, v63);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Invalid ContextCount, returing 0x%I64x at 0x%I64x",
      -1073741811LL,
      v68,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
  v14 = 0;
  v80 = 0LL;
  v81 = 0LL;
  v82 = 0LL;
  v83 = 0LL;
  v84 = HIDWORD(v12);
  v15 = HIDWORD(v12);
  v16 = 8 * v13;
  if ( !is_mul_ok(v13, 8uLL) )
  {
    v16 = -1LL;
  }
  v19 = (char *)operator new[](v16, 0x4B677844u, POOL_FLAG_PAGED);
  v79 = v19;
  if ( !v19 )
  {
    goto LABEL_74;
  }
  v20 = 80 * v15;
  if ( !is_mul_ok(v15, 0x50uLL) )
  {
    v20 = -1LL;
  }
  v76 = (struct _D3DKMT_MULTIPLANE_OVERLAY3 *)operator new[](v20, 0x4B677844u, POOL_FLAG_PAGED);
  v80 = v76;
  if ( !v76 )
  {
    goto LABEL_74;
  }
  v21 = 88 * v15;
  if ( !is_mul_ok(v15, 0x58uLL) )
  {
    v21 = -1LL;
  }
  v22 = (struct _D3DKMT_MULTIPLANE_OVERLAY_ATTRIBUTES3 *)operator new[](v21, 0x4B677844u, POOL_FLAG_PAGED);
  v75 = v22;
  *(_QWORD *)&v81 = v22;
  if ( !v22 )
  {
    goto LABEL_74;
  }
  v23 = 8 * v15;
  if ( !is_mul_ok(v15, 8uLL) )
  {
    v23 = -1LL;
  }
  v77 = (struct tagRECT **)operator new[](v23, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)&v83 = v77;
  if ( !v77 )
  {
    goto LABEL_74;
  }
  v70 = HIDWORD(v86[0]);
  v24 = 4LL * HIDWORD(v86[0]);
  if ( !is_mul_ok(HIDWORD(v86[0]), 4uLL) )
  {
    v24 = -1LL;
  }
  v85 = operator new[](v24, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)&v81 + 1) = v85;
  if ( !v85 )
  {
    goto LABEL_74;
  }
  v25 = _mm_cvtsi128_si32(_mm_srli_si128(v87, 12));
  v26 = v25 * HIDWORD(v86[0]);
  v27 = 4 * v26;
  if ( !is_mul_ok(v26, 4uLL) )
  {
    v27 = -1LL;
  }
  v78 = (unsigned int *)operator new[](v27, 0x4B677844u, POOL_FLAG_PAGED);
  *(_QWORD *)&v82 = v78;
  if ( !v78 )
  {
    goto LABEL_74;
  }
  v28 = v90[0];
  if ( !v90[0] )
  {
    Size = v89.m128i_u32[2];
LABEL_25:
    v73 = (PVOID)*((_QWORD *)&v82 + 1);
    goto LABEL_26;
  }
  v61 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 8));
  Size = v61;
  if ( !v61 )
  {
    goto LABEL_25;
  }
  v73 = operator new[](v61, 0x4B677844u, POOL_FLAG_PAGED);
  *((_QWORD *)&v82 + 1) = v73;
  if ( !v73 )
  {
    goto LABEL_74;
  }
LABEL_26:
  v29 = (char *)Src[1];
  if ( Src[1] )
  {
    v74 = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *)operator new[](0x28uLL, 0x4B677844u, POOL_FLAG_PAGED);
    *((_QWORD *)&v83 + 1) = v74;
    if ( v74 )
    {
      goto LABEL_28;
    }
LABEL_74:
    v60 = PsGetCurrentProcess(v18, v17);
    WdLogSingleEntry2(3LL, -1073741801LL, v60);
    CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO((__int64)&v79);
    return 3221225495LL;
  }
  v74 = (struct _D3DKMT_MULTIPLANE_OVERLAY_POST_COMPOSITION *)*((_QWORD *)&v83 + 1);
LABEL_28:
  v30 = Src[0];
  v31 = (char *)Src[0] + 8 * v15;
  if ( v31 < Src[0] || (unsigned __int64)v31 > MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v19, v30, 8 * v15);
  v32 = 4LL * v70;
  v33 = v86[1];
  if ( (char *)v86[1] + v32 < v86[1] || (char *)v86[1] + v32 > (void *)MmUserProbeAddress )
  {
    *(_BYTE *)MmUserProbeAddress = 0;
  }
  memmove(v85, v33, v32);
  if ( v28 && Size )
  {
    v51 = (ULONG64)v28 + Size;
    if ( v51 < (unsigned __int64)v28 || v51 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v73, v28, Size);
  }
  if ( v29 )
  {
    if ( v29 + 40 < v29 || (unsigned __int64)(v29 + 40) > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *(_OWORD *)&v74->Flags.0 = *(_OWORD *)v29;
    *(_OWORD *)&v74->SrcRect.bottom = *((_OWORD *)v29 + 1);
    *(_QWORD *)&v74->DstRect.bottom = *((_QWORD *)v29 + 4);
  }
  v34 = 0;
  v35 = v76;
  while ( v34 < v25 )
  {
    v36 = v34;
    v37 = *(_OWORD **)&v19[v36 * 8];
    if ( v37 + 5 < v37 || (unsigned __int64)(v37 + 5) > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *((_OWORD *)&v76->LayerIndex + 5 * v34) = *v37;
    *((_OWORD *)&v76->AllocationCount + 5 * v34) = v37[1];
    *((_OWORD *)&v76->DriverPrivateDataSize + 5 * v34) = v37[2];
    *((_OWORD *)&v76->pPlaneAttributes + 5 * v34) = v37[3];
    *((_OWORD *)&v76[1].FlipInterval + 5 * v34) = v37[4];
    v38 = *((_QWORD *)&v76->pPlaneAttributes + 10 * v34);
    v39 = v34;
    Sizea = v39 * 88;
    if ( v38 + 88 < v38 || v38 + 88 > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    *(_OWORD *)&v22[v39].Flags = *(_OWORD *)v38;
    *(_OWORD *)&v22[v39].SrcRect.bottom = *(_OWORD *)(v38 + 16);
    *(_OWORD *)&v22[v39].DstRect.bottom = *(_OWORD *)(v38 + 32);
    *(_OWORD *)&v22[v39].ClipRect.bottom = *(_OWORD *)(v38 + 48);
    *(_OWORD *)&v22[v39].pDirtyRects = *(_OWORD *)(v38 + 64);
    *(_QWORD *)&v22[v39].SDRWhiteLevel = *(_QWORD *)(v38 + 80);
    v40 = v34;
    if ( v75[v39].DirtyRectCount > 0xFFF )
    {
      WdLogSingleEntry3(2LL, v75[v40].DirtyRectCount, v34, -1073741811LL);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid DirtyRectCount:%u on plane %u, returing 0x%I64x",
        *(unsigned int *)((char *)&v75->DirtyRectCount + Sizea),
        v34,
        -1073741811LL,
        0LL,
        0LL);
      CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO((__int64)&v79);
      return 3221225485LL;
    }
    DirtyRectCount = v75[v40].DirtyRectCount;
    v41 = 16 * DirtyRectCount;
    if ( !is_mul_ok(DirtyRectCount, 0x10uLL) )
    {
      v41 = -1LL;
    }
    v43 = (struct tagRECT *)operator new[](v41, 0x4B677844u, POOL_FLAG_PAGED);
    v77[v34] = v43;
    if ( !v43 )
    {
      v53 = PsGetCurrentProcess(v77, v44);
      WdLogSingleEntry2(3LL, -1073741801LL, v53);
      CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO((__int64)&v79);
      return 3221225495LL;
    }
    v22 = v75;
    v45 = 16LL * *(unsigned int *)((char *)&v75->DirtyRectCount + Sizea);
    v46 = *(char **)((char *)&v75->pDirtyRects + Sizea);
    v47 = v77[v36];
    if ( &v46[v45] < v46 || (unsigned __int64)&v46[v45] > MmUserProbeAddress )
    {
      *(_BYTE *)MmUserProbeAddress = 0;
    }
    memmove(v47, v46, v45);
    *(RECT **)((char *)&v75->pDirtyRects + Sizea) = v77[v36];
    v35 = v76;
    v48 = *(&v76->AllocationCount + 20 * v34);
    if ( v48 > v70 )
    {
      v54 = PsGetCurrentProcess(v70, Sizea);
      WdLogSingleEntry2(2LL, -1073741811LL, v54);
      v57 = PsGetCurrentProcess(v56, v55);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Invalid AllocationCount, returing 0x%I64x at 0x%I64x",
        -1073741811LL,
        v57,
        0LL,
        0LL,
        0LL);
      CapturePresentMultiPlaneOverlayArgs3_::_2_::_AUTO::__AUTO((__int64)&v79);
      return 3221225485LL;
    }
    if ( v48 )
    {
      v49 = 4LL * v48;
      v50 = (char *)*((_QWORD *)&v76->pAllocationList + 10 * v34);
      if ( &v50[v49] < v50 || (unsigned __int64)&v50[v49] > MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(&v78[v70 * v34], v50, v49);
    }
    ++v34;
  }
  Src[0] = v19;
  v58 = (unsigned int *)v85;
  v86[1] = v85;
  v90[0] = v73;
  Src[1] = v74;
  while ( v14 < v25 )
  {
    v59 = (char *)v35 + 80 * v14;
    *(_QWORD *)&v19[8 * v14] = v59;
    *((_QWORD *)v59 + 6) = &v22[v14];
    *((_QWORD *)v59 + 3) = &v78[v70 * v14++];
  }
  *(_OWORD *)&a2->hAdapter = *(_OWORD *)v86;
  *(__m128i *)&a2->VidPnSourceId = v10;
  *(_OWORD *)&a2->ppPresentPlanes = *(_OWORD *)Src;
  *(__m128i *)&a2->Duration = v11;
  *(_OWORD *)&a2->pHDRMetaData = *(_OWORD *)v90;
  *a3 = (struct _D3DKMT_MULTIPLANE_OVERLAY3 **)v19;
  *a4 = v35;
  *a5 = v22;
  *a6 = v77;
  *a7 = v58;
  *a8 = v78;
  *a9 = (unsigned __int8 *)v73;
  *a10 = v74;
  operator delete(0LL);
  operator delete(0LL);
  operator delete(0LL);
  operator delete(0LL);
  operator delete(0LL);
  operator delete(0LL);
  operator delete(0LL);
  operator delete(0LL);
  return 0LL;
}
