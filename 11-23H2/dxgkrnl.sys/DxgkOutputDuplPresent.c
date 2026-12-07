/*
 * XREFs of DxgkOutputDuplPresent
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?TranslateAndCopyDWMMoveRegionToDDAMoveRegions@@YAXKPEBU_D3DKMT_MOVE_RECT@@PEAU1@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 *     OutputDuplPresent
 */

__int64 __fastcall DxgkOutputDuplPresent(_OWORD *a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  struct DXGPROCESS *Current; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct DXGPROCESS *v7; // r15
  __int64 CurrentProcess; // rax
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  _D3DKMT_OUTPUTDUPLPRESENT *v14; // rcx
  __int64 v15; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // r12
  unsigned __int64 v18; // rcx
  UINT v19; // r14d
  UINT v20; // ecx
  unsigned int v21; // edx
  RECT *v22; // rdi
  RECT *v23; // rax
  D3DKMT_MOVE_RECT *v24; // rsi
  const RECT *pDirtyRects; // rdx
  UINT MoveRectCount; // ecx
  const D3DKMT_MOVE_RECT *v27; // r9
  unsigned int v28; // esi
  _D3DKMT_OUTPUTDUPLPRESENT v29; // [rsp+60h] [rbp-168h] BYREF

  memset(&v29, 0, sizeof(v29));
  Current = DXGPROCESS::GetCurrent(v3, v2);
  v7 = Current;
  if ( !Current )
  {
    CurrentProcess = PsGetCurrentProcess(v6, v5);
    v9 = -1073741811;
    WdLogSingleEntry2(2LL, -1073741811LL, CurrentProcess);
    v12 = PsGetCurrentProcess(v11, v10);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Presenting from unexpected process 0x%I64x 0x%I64x",
      -1073741811LL,
      v12,
      0LL,
      0LL,
      0LL);
    return v9;
  }
  if ( (*((_DWORD *)Current + 106) & 4) == 0 )
  {
    WdLogSingleEntry1(2LL, 11703LL);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Function can only be called from DWM process",
      11703LL,
      0LL,
      0LL,
      0LL,
      0LL);
    return -1073741811LL;
  }
  if ( (unsigned __int64)a1 >= MmUserProbeAddress )
  {
    a1 = (_OWORD *)MmUserProbeAddress;
  }
  v14 = &v29;
  v15 = 2LL;
  do
  {
    *(_OWORD *)&v14->hContext = *a1;
    *(_OWORD *)v14->BroadcastContext = a1[1];
    *(_OWORD *)&v14->BroadcastContext[4] = a1[2];
    *(_OWORD *)&v14->BroadcastContext[8] = a1[3];
    *(_OWORD *)&v14->BroadcastContext[12] = a1[4];
    *(_OWORD *)&v14->BroadcastContext[16] = a1[5];
    *(_OWORD *)&v14->BroadcastContext[20] = a1[6];
    v14 = (_D3DKMT_OUTPUTDUPLPRESENT *)((char *)v14 + 128);
    *(_OWORD *)&v14[-1].PresentRegions.pMoveRects = a1[7];
    a1 += 8;
    --v15;
  }
  while ( v15 );
  *(_OWORD *)&v14->hContext = *a1;
  *(_OWORD *)v14->BroadcastContext = a1[1];
  *(_OWORD *)&v14->BroadcastContext[4] = a1[2];
  *(_QWORD *)&v14->BroadcastContext[8] = *((_QWORD *)a1 + 6);
  v16 = 16LL * v29.PresentRegions.DirtyRectCount;
  v17 = 0xFFFFFFFFLL;
  if ( v16 <= 0xFFFFFFFF )
  {
    v17 = (unsigned int)v16;
  }
  v9 = v16 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v16 > 0xFFFFFFFF )
  {
    WdLogSingleEntry1(3LL, 11722LL);
    return v9;
  }
  v18 = 24LL * v29.PresentRegions.MoveRectCount;
  v19 = -1;
  if ( v18 <= 0xFFFFFFFF )
  {
    v19 = 24 * v29.PresentRegions.MoveRectCount;
  }
  v9 = v18 > 0xFFFFFFFF ? 0xC0000095 : 0;
  if ( v18 > 0xFFFFFFFF )
  {
    WdLogSingleEntry1(3LL, 11729LL);
    return v9;
  }
  v20 = v19 + v17;
  v21 = -1;
  if ( v19 + (unsigned int)v17 >= v19 )
  {
    v21 = v19 + v17;
  }
  v9 = v20 < v19 ? 0xC0000095 : 0;
  if ( v20 < v19 )
  {
    WdLogSingleEntry1(3LL, 11736LL);
    return v9;
  }
  v22 = 0LL;
  if ( v21 )
  {
    v23 = (RECT *)operator new[](v21, 0x4B677844u, POOL_FLAG_PAGED);
    v22 = v23;
    if ( !v23 )
    {
      WdLogSingleEntry1(6LL, 11747LL);
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        0xFFFFFFFFLL,
        L"Failed to alloc buffer for kernel copy of meta data.",
        11747LL,
        0LL,
        0LL,
        0LL,
        0LL);
      return 3221225495LL;
    }
    v24 = (D3DKMT_MOVE_RECT *)&v23[v29.PresentRegions.DirtyRectCount];
    if ( v29.PresentRegions.DirtyRectCount )
    {
      pDirtyRects = v29.PresentRegions.pDirtyRects;
      if ( (const RECT *)((unsigned __int64)v29.PresentRegions.pDirtyRects + v17) < v29.PresentRegions.pDirtyRects
        || (const RECT *)((char *)v29.PresentRegions.pDirtyRects + v17) > (const RECT *)MmUserProbeAddress )
      {
        *(_BYTE *)MmUserProbeAddress = 0;
      }
      memmove(v23, pDirtyRects, (unsigned int)v17);
      v29.PresentRegions.pDirtyRects = v22;
    }
    else
    {
      v29.PresentRegions.pDirtyRects = 0LL;
    }
    MoveRectCount = v29.PresentRegions.MoveRectCount;
    if ( v29.PresentRegions.MoveRectCount )
    {
      if ( v19 )
      {
        v27 = (const D3DKMT_MOVE_RECT *)((char *)v29.PresentRegions.pMoveRects + v19);
        if ( (unsigned __int64)v27 > MmUserProbeAddress || v27 < v29.PresentRegions.pMoveRects )
        {
          *(_BYTE *)MmUserProbeAddress = 0;
          MoveRectCount = v29.PresentRegions.MoveRectCount;
        }
      }
      TranslateAndCopyDWMMoveRegionToDDAMoveRegions(MoveRectCount, v29.PresentRegions.pMoveRects, v24);
      v29.PresentRegions.pMoveRects = v24;
    }
    else
    {
      v29.PresentRegions.pMoveRects = 0LL;
    }
  }
  else
  {
    v29.PresentRegions.pDirtyRects = 0LL;
    v29.PresentRegions.pMoveRects = 0LL;
  }
  v28 = OutputDuplPresent(&v29, v7);
  if ( v22 )
  {
    operator delete(v22);
  }
  return v28;
}
