/*
 * XREFs of ?UpdateAllocationProperty@VIDMM_GLOBAL@@QEAAJPEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_MULTI_ALLOC@@PEAU_VIDMM_UPDATEALLOCPROPERTY@@PEA_K@Z
 * Callers:
 *     ?VidMmUpdateAllocationProperty@@YAJPEAVVIDMM_GLOBAL@@PEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_MULTI_ALLOC@@PEAU_VIDMM_UPDATEALLOCPROPERTY@@PEA_K@Z
 * Callees:
 *     ?GetMostPreferredSegment@VIDMM_GLOBAL@@IEAAPEAVVIDMM_SEGMENT@@KU_D3DDDI_SEGMENTPREFERENCE@@PEA_N@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAVVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     ?VerifyBudgetGroups@VIDMM_GLOBAL@@IEAAEKKPEAVVIDMM_SEGMENT@@PEAU_VIDMM_VERIFY_BUDGET_GROUPS@@@Z
 *     ?VerifyPreferredSegmentIsSubset@VIDMM_GLOBAL@@IEAAEU_D3DDDI_SEGMENTPREFERENCE@@K@Z
 *     ?VerifySupportedSegmentSetAndAdjustFlags@VIDMM_GLOBAL@@IEAAEKKPEAU_DXGK_ALLOCATIONINFOFLAGS_WDDM2_0@@_K1_NPEAU_VIDMM_VERIFY_SUPPORTED_SEGMENT@@@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall VIDMM_GLOBAL::UpdateAllocationProperty(
        VIDMM_GLOBAL *this,
        struct VIDMM_PAGING_QUEUE *a2,
        __int64 **a3,
        __m128i *a4,
        unsigned __int64 *a5)
{
  __m128i v8; // xmm0
  __int64 *v9; // rax
  unsigned int v10; // edx
  __int64 v11; // r13
  unsigned __int64 v12; // rax
  unsigned int v13; // r12d
  struct _D3DDDI_SEGMENTPREFERENCE v14; // ebx
  unsigned __int64 v15; // xmm0_8
  VIDMM_GLOBAL *v16; // rcx
  unsigned int v17; // esi
  __int64 v18; // rcx
  __int64 v19; // r8
  const wchar_t *v20; // r9
  __int64 v22; // rcx
  struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0 *v23; // r9
  bool v24; // al
  __int64 v25; // rcx
  __int64 v26; // r8
  char v27; // r14
  int v28; // esi
  __int64 v29; // rcx
  __int64 v30; // r8
  struct VIDMM_SEGMENT *MostPreferredSegment; // rax
  __int64 v32; // rcx
  __int64 v33; // r8
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rcx
  __int64 v37; // r8
  int v38; // [rsp+50h] [rbp-51h]
  _QWORD v39[18]; // [rsp+60h] [rbp-41h] BYREF
  int v41; // [rsp+110h] [rbp+6Fh] BYREF
  unsigned int v42; // [rsp+118h] [rbp+77h]

  memset(v39, 0, 0x58uLL);
  v8 = *a4;
  v9 = *a3;
  v10 = (*((_DWORD *)a3 + 8) >> 2) & 0x3F;
  LODWORD(v39[0]) = 214;
  v11 = *v9;
  v12 = HIDWORD(v8.m128i_i64[0]);
  *(__m128i *)((char *)&v39[4] + 4) = v8;
  v39[2] = a3;
  v13 = *(_DWORD *)(v11 + 60);
  v14.0 = *(struct _D3DDDI_SEGMENTPREFERENCE::$F972DAF4C5B61B4C701096F96A6C826A::$59FADADC9B5649AD99C3978E94186D1F *)(v11 + 64);
  v15 = _mm_srli_si128(v8, 8).m128i_u64[0];
  v42 = v10;
  v16 = (VIDMM_GLOBAL *)HIDWORD(v15);
  v38 = v12;
  if ( (v15 & 0x200000000LL) != 0 )
  {
    v17 = HIDWORD(v39[4]);
    if ( !HIDWORD(v39[4]) )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      v20 = L"SupportedSegmentSet may not be empty, returning 0x%I64x";
LABEL_4:
      DxgkLogInternalTriageEvent(v18, 0x40000LL, v19, (__int64)v20, -1073741811LL, 0LL, 0LL, 0LL);
      return 3221225485LL;
    }
    v22 = *((_QWORD *)this + 5028) + 1616LL * v10;
    if ( _bittest((const int *)&v17, (unsigned __int8)(*(_WORD *)(v22 + 36) - *(_BYTE *)(v22 + 28))) )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      v20 = L"Specified supported segment set may not contain system segment, returning 0x%I64x";
      goto LABEL_4;
    }
    if ( (~v13 & HIDWORD(v39[4])) != 0 && (*((_BYTE *)a3 + 28) & 8) != 0 )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      v20 = L"Specified supported segment set may not add segments to shareable alloc, returning 0x%I64x";
      goto LABEL_4;
    }
    v23 = *(struct _DXGK_ALLOCATIONINFOFLAGS_WDDM2_0 **)(v11 + 552);
    v24 = (*(_DWORD *)(v11 + 68) & 0x10000000) != 0;
    v41 = 0;
    if ( !VIDMM_GLOBAL::VerifySupportedSegmentSetAndAdjustFlags(
            this,
            v10,
            HIDWORD(v39[4]),
            v23,
            *(_QWORD *)(v11 + 16),
            *(_QWORD *)(v11 + 24),
            v24,
            (struct _VIDMM_VERIFY_SUPPORTED_SEGMENT *)&v41) )
    {
      WdLogSingleEntry1(1LL, 5650LL);
      DxgkLogInternalTriageEvent(
        v25,
        0x40000LL,
        v26,
        (__int64)L"VerifySupportedSegmentSetAndAdjustFlags failed.\n",
        5650LL,
        0LL,
        0LL,
        0LL);
      return -1073741811LL;
    }
    LOBYTE(v16) = v41 & 1;
    BYTE4(v39[6]) = v41 & 1;
    BYTE5(v39[6]) = (v41 & 2) != 0;
    if ( v17 == v13 )
    {
      WdLogSingleEntry1(3LL, 5659LL);
    }
    LODWORD(v12) = v38;
    v13 = v17;
  }
  v27 = v39[6];
  v28 = (LODWORD(v39[6]) >> 2) & 1;
  if ( v28 )
  {
    if ( (_DWORD)v12 == v14.0 )
    {
      WdLogSingleEntry1(3LL, 5670LL);
      LODWORD(v12) = v38;
    }
    v14.0 = (struct _D3DDDI_SEGMENTPREFERENCE::$F972DAF4C5B61B4C701096F96A6C826A::$59FADADC9B5649AD99C3978E94186D1F)v12;
  }
  if ( (v15 & 0x200000000LL) != 0 || v28 )
  {
    if ( !VIDMM_GLOBAL::VerifyPreferredSegmentIsSubset(v16, v14, v13) )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      DxgkLogInternalTriageEvent(
        v29,
        0x40000LL,
        v30,
        (__int64)L"Current preferred segment is invalid. It must be a subset of the supported segment set, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    MostPreferredSegment = VIDMM_GLOBAL::GetMostPreferredSegment(this, v42, v14, (bool *)&v41);
    if ( !VIDMM_GLOBAL::VerifyBudgetGroups(
            this,
            v42,
            v13,
            MostPreferredSegment,
            (struct _VIDMM_VERIFY_BUDGET_GROUPS *)&v39[4]) )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      DxgkLogInternalTriageEvent(
        v32,
        0x40000LL,
        v33,
        (__int64)L"Failed to VerifyBudgetGroups, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    v27 = v39[6];
  }
  if ( (v27 & 1) != 0 && (**(_DWORD **)(v11 + 552) & 0x8000) != 0 )
  {
    if ( (v39[5] & 0x100000000LL) == 0 )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      DxgkLogInternalTriageEvent(
        v34,
        0x40000LL,
        v35,
        (__int64)L"May not remove AccessedPhysically on allocations that have AccessedPhysically enabled, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    WdLogSingleEntry1(3LL, 5711LL);
  }
  if ( (v27 & 8) != 0 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)this + 3) + 436LL) & 0x200) == 0 )
    {
      WdLogSingleEntry1(1LL, -1073741811LL);
      DxgkLogInternalTriageEvent(
        v36,
        0x40000LL,
        v37,
        (__int64)L"SetUnmoveable is not supported, returning 0x%I64x",
        -1073741811LL,
        0LL,
        0LL,
        0LL);
      return 3221225485LL;
    }
    if ( (*(_DWORD *)(v11 + 72) & 0x200000) != 0 )
    {
      WdLogSingleEntry1(3LL, 5728LL);
    }
  }
  return VIDMM_GLOBAL::QueueDeferredCommand(this, a2, (struct _VIDMM_DEFERRED_COMMAND *)v39, 0, a5);
}
