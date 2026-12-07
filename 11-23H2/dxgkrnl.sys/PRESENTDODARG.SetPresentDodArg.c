/*
 * XREFs of ?SetPresentDodArg@PRESENTDODARG@@QEAAJPEAVDXGCONTEXT@@IPEAVDXGALLOCATION@@KEPEBUtagRECT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@@Z
 * Callers:
 *     ?SetupPresentParameters@BLTENTRY@@QEAAJPEAVBLTQUEUE@@PEAVDXGCONTEXT@@PEBU_D3DKMT_PRESENT@@PEBU_DXGKARG_PRESENT@@PEAVCOREDEVICEACCESS@@E@Z
 * Callees:
 *     ?DdiDescribeAllocation@ADAPTER_RENDER@@QEAAJPEAU_DXGKARG_DESCRIBEALLOCATION@@@Z
 *     ?Get@?$CCachedData@U_D3DKMT_MOVE_RECT@@$03@@QEAAPEAU_D3DKMT_MOVE_RECT@@K@Z
 *     ?Get@?$CCachedData@UtagRECT@@$0BA@@@QEAAPEAUtagRECT@@K@Z
 *     ?IsDxgmms2@DXGADAPTER@@QEBAEXZ
 *     ?Lock@DXGDEVICE@@QEAAJPEAU_D3DKMT_LOCK@@PEAVCOREDEVICEACCESS@@@Z
 *     ?Unlock@DXGDEVICE@@QEAAJPEBU_D3DKMT_UNLOCK@@E@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall PRESENTDODARG::SetPresentDodArg(
        PRESENTDODARG *this,
        struct DXGCONTEXT *a2,
        __int64 right,
        struct DXGALLOCATION *a4,
        unsigned int a5,
        char a6,
        const struct tagRECT *a7,
        const struct _D3DKMT_PRESENT *a8,
        const struct _DXGKARG_PRESENT *a9,
        struct COREDEVICEACCESS *a10)
{
  const struct _D3DKMT_PRESENT *v10; // r14
  __int64 v12; // r15
  D3DKMT_PRESENTFLAGS *p_Flags; // rdi
  D3DKMT_HANDLE hSource; // eax
  __int64 v16; // r9
  int v17; // edx
  DXGDEVICE *v18; // r9
  int v19; // eax
  __int64 v20; // rsi
  struct DXGALLOCATION *v21; // rdi
  DXGDEVICE *v23; // rcx
  struct DXGALLOCATION *v24; // rsi
  __int64 v25; // rax
  __int64 v26; // r8
  int v27; // eax
  __int64 v28; // rdi
  __int64 Format; // rdx
  bool v30; // zf
  unsigned int v31; // eax
  const struct _DXGKARG_PRESENT *v32; // r15
  unsigned int DirtyRectCount; // ecx
  D3DKMT_PRESENT_RGNS *pPresentRegions; // rsi
  const RECT *pDirtyRects; // r14
  const struct tagRECT *v36; // rdi
  int left; // r9d
  int top; // r10d
  int bottom; // r11d
  int v40; // edx
  unsigned int v41; // edx
  void *v42; // rax
  unsigned int MoveRectCount; // edx
  void *v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rcx
  __int64 v47; // rdx
  UINT Height; // eax
  void *v49; // rax
  struct _D3DKMT_UNLOCK v50; // [rsp+58h] [rbp-69h] BYREF
  struct _DXGKARG_DESCRIBEALLOCATION v51; // [rsp+68h] [rbp-59h] BYREF
  struct _D3DKMT_LOCK v52; // [rsp+98h] [rbp-29h] BYREF
  int v53; // [rsp+100h] [rbp+3Fh] BYREF
  struct DXGALLOCATION *v54; // [rsp+110h] [rbp+4Fh]

  v54 = a4;
  v30 = *((_BYTE *)a2 + 442) == 0;
  v10 = a8;
  v12 = (unsigned int)right;
  memset(&v51, 0, sizeof(v51));
  p_Flags = &a8->Flags;
  if ( v30 )
  {
    if ( (p_Flags->Value & 4) != 0 )
    {
      hSource = a8->hSource;
    }
    else
    {
      hSource = a8->hDestination;
    }
    v16 = *((_QWORD *)a2 + 2);
    memset(&v52, 0, sizeof(v52));
    v53 = hSource;
    v52.hAllocation = hSource;
    v52.Flags.Value = _mm_cvtsi128_si32((__m128i)0LL) | 9;
    if ( DXGADAPTER::IsDxgmms2(*(DXGADAPTER **)(*(_QWORD *)(v16 + 16) + 16LL)) )
    {
      v52.Flags.Value = v17 | 4;
    }
    v19 = DXGDEVICE::Lock(v18, &v52, a10);
    v20 = v19;
    if ( v19 < 0 )
    {
      v21 = v54;
      WdLogSingleEntry5(2LL, v19, (__int64)a2, *(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL), v52.hAllocation, (__int64)v54);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"DOD Present 0x%I64x Lock failed 0x%I64x 0x%I64x 0x%I64x 0x%I64x",
        v20,
        (__int64)a2,
        *(_QWORD *)(*((_QWORD *)a2 + 2) + 40LL),
        v52.hAllocation,
        (__int64)v21);
      return (unsigned int)v20;
    }
    v50.hDevice = 0;
    *((_QWORD *)this + 1) = v52.pData;
    v23 = (DXGDEVICE *)*((_QWORD *)a2 + 2);
    v50.phAllocations = (const D3DKMT_HANDLE *)&v53;
    v50.NumAllocations = 1;
    DXGDEVICE::Unlock(v23, &v50, 0);
    v24 = v54;
    v25 = *((_QWORD *)a2 + 2);
    v51.hAllocation = *(HANDLE *)(*((_QWORD *)v54 + 6) + 16LL);
    v27 = ADAPTER_RENDER::DdiDescribeAllocation(*(ADAPTER_RENDER **)(v25 + 16), &v51, v26);
    if ( v27 < 0 )
    {
      v28 = v27;
      WdLogSingleEntry5(2LL, v27, (__int64)a2, *((unsigned int *)v24 + 4), (__int64)v24, v12);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"ret = 0x%I64x Context 0x%I64x: DdiDescribeAllocation failed for source 0x%I64x 0x%I64x 0x%I64x",
        v28,
        (__int64)a2,
        *((unsigned int *)v24 + 4),
        (__int64)v24,
        v12);
      return -1073741811LL;
    }
    Format = v51.Format;
    *(_DWORD *)this = v12;
    if ( (int)Format > 32 )
    {
      if ( (_DWORD)Format != 33 )
      {
        if ( (_DWORD)Format == 41 )
        {
          *((_DWORD *)this + 4) = 1;
        }
        else
        {
          if ( (_DWORD)Format != 113 )
          {
            v30 = (_DWORD)Format == 119;
LABEL_24:
            if ( !v30 )
            {
              WdLogSingleEntry2(2LL, -1073741811LL, Format);
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"DOD Present : 0x%I64x is returned for invalid primary format 0x%I64x",
                -1073741811LL,
                v51.Format,
                0LL,
                0LL,
                0LL);
              return 3221225485LL;
            }
            goto LABEL_28;
          }
          *((_DWORD *)this + 4) = 8;
        }
LABEL_29:
        v31 = a5;
        goto LABEL_31;
      }
    }
    else if ( (_DWORD)Format != 32 )
    {
      if ( (_DWORD)Format == 20 )
      {
        *((_DWORD *)this + 4) = 3;
        goto LABEL_29;
      }
      if ( (_DWORD)Format != 21 && (_DWORD)Format != 22 )
      {
        if ( (_DWORD)Format != 23 )
        {
          v30 = (_DWORD)Format == 31;
          goto LABEL_24;
        }
        *((_DWORD *)this + 4) = 2;
        goto LABEL_29;
      }
    }
LABEL_28:
    *((_DWORD *)this + 4) = 4;
    goto LABEL_29;
  }
  *((_QWORD *)this + 1) = 0LL;
  v31 = 0;
LABEL_31:
  v32 = a9;
  DirtyRectCount = 0;
  *((_DWORD *)this + 5) = v31;
  *((_DWORD *)this + 6) = a6 & 1;
  pPresentRegions = v10->pPresentRegions;
  pDirtyRects = 0LL;
  v53 = p_Flags->Value & 4;
  if ( v53 )
  {
    if ( !pPresentRegions )
    {
      v36 = 0LL;
      goto LABEL_37;
    }
    DirtyRectCount = pPresentRegions->DirtyRectCount;
    pDirtyRects = pPresentRegions->pDirtyRects;
  }
  else
  {
    DirtyRectCount = v32->SubRectCnt;
    pDirtyRects = v32->pDstSubRects;
  }
  v36 = a7;
LABEL_37:
  if ( !v36 )
  {
    goto LABEL_52;
  }
  left = v36->left;
  right = (unsigned int)v36->right;
  if ( v36->left < (int)right )
  {
    top = v36->top;
    bottom = v36->bottom;
    if ( top < bottom && (int)right <= (int)v51.Width && bottom <= (int)v51.Height && left >= 0 && top >= 0 )
    {
      v40 = 0;
      if ( !DirtyRectCount )
      {
        goto LABEL_52;
      }
      while ( left < pDirtyRects[v40].left
           || (int)right > pDirtyRects[v40].right
           || top < pDirtyRects[v40].top
           || bottom > pDirtyRects[v40].bottom )
      {
        if ( ++v40 >= DirtyRectCount )
        {
          goto LABEL_52;
        }
      }
    }
  }
  v36 = 0LL;
LABEL_52:
  v41 = DirtyRectCount + 1;
  if ( !v36 )
  {
    v41 = DirtyRectCount;
  }
  if ( v53 )
  {
    if ( pPresentRegions && (v41 || pPresentRegions->MoveRectCount) )
    {
      *((_DWORD *)this + 10) = v41;
      if ( v41 )
      {
        v42 = CCachedData<tagRECT,16>::Get((__int64)this + 176, v41);
        *((_QWORD *)this + 6) = v42;
        if ( !v42 )
        {
LABEL_60:
          WdLogSingleEntry2(2LL, (__int64)this, *((unsigned int *)this + 10));
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"PRESENTDODARG 0x%I64x: failed to allocate 0x%I64x dirty rects",
            (__int64)this,
            *((unsigned int *)this + 10),
            0LL,
            0LL,
            0LL);
          return 3221225495LL;
        }
        if ( pPresentRegions->DirtyRectCount )
        {
          memmove(v42, pDirtyRects, 16LL * pPresentRegions->DirtyRectCount);
        }
        if ( v36 )
        {
          *(struct tagRECT *)(*((_QWORD *)this + 6) + 16LL * pPresentRegions->DirtyRectCount) = *v36;
        }
      }
      else
      {
        *((_QWORD *)this + 6) = 0LL;
      }
      MoveRectCount = pPresentRegions->MoveRectCount;
      *((_DWORD *)this + 7) = MoveRectCount;
      if ( MoveRectCount )
      {
        v44 = CCachedData<_D3DKMT_MOVE_RECT,4>::Get((__int64)this + 64, MoveRectCount, right);
        v45 = *((unsigned int *)this + 7);
        *((_QWORD *)this + 4) = v44;
        if ( !v44 )
        {
          WdLogSingleEntry2(2LL, (__int64)this, (unsigned int)v45);
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"PRESENTDODARG 0x%I64x: failed to allocate 0x%I64x move rects",
            (__int64)this,
            *((unsigned int *)this + 7),
            0LL,
            0LL,
            0LL);
          return 3221225495LL;
        }
        memmove(v44, pPresentRegions->pMoveRects, 24 * v45);
        return 0LL;
      }
    }
    else
    {
      *((_DWORD *)this + 10) = 1;
      *((_QWORD *)this + 6) = (char *)this + 176;
      *((_QWORD *)this + 22) = 0LL;
      v46 = *((_QWORD *)this + 6);
      if ( *((_BYTE *)a2 + 442) )
      {
        v47 = *((_QWORD *)v54 + 6);
        *(_DWORD *)(v46 + 8) = *(_DWORD *)(v47 + 72);
        Height = *(_DWORD *)(v47 + 76);
      }
      else
      {
        *(_DWORD *)(v46 + 8) = v51.Width;
        Height = v51.Height;
      }
      *(_DWORD *)(*((_QWORD *)this + 6) + 12LL) = Height;
      *((_DWORD *)this + 7) = 0;
    }
    *((_QWORD *)this + 4) = 0LL;
    return 0LL;
  }
  *((_DWORD *)this + 7) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *((_DWORD *)this + 10) = v41;
  v49 = CCachedData<tagRECT,16>::Get((__int64)this + 176, v41);
  *((_QWORD *)this + 6) = v49;
  if ( !v49 )
  {
    goto LABEL_60;
  }
  memmove(v49, v32->pDstSubRects, 16LL * v32->SubRectCnt);
  if ( v36 )
  {
    *(struct tagRECT *)(*((_QWORD *)this + 6) + 16LL * v32->SubRectCnt) = *v36;
  }
  return 0LL;
}
