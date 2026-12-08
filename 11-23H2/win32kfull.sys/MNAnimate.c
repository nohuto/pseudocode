/*
 * XREFs of MNAnimate
 * Callers:
 *     MNGetPopupFromMenu
 *     xxxMenuWindowProc
 *     xxxMNCloseHierarchy
 *     xxxMNSelectItem
 *     xxxTrackPopupMenuEx
 * Callees:
 *     ??B?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEAAAEAPEAU_ERESOURCE@@XZ
 *     FindTimer
 *     GetDPIMetrics
 *     MNDestroyAnimationBitmap
 *     NtGdiBitBltInternal
 *     StopFade
 */

int __fastcall MNAnimate(__int64 a1, int a2)
{
  int result; // eax
  unsigned int v4; // ebx
  PERESOURCE *v5; // rax
  PERESOURCE *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int v10; // edi
  int v11; // r14d
  struct HOBJ__ **DPIMetrics; // rax
  int v13; // r9d
  int v14; // r10d
  int v15; // edi
  LONG v16; // ecx
  int v17; // ebx
  HDC v18; // rdx
  __int64 v19; // rcx

  result = gfade[0];
  if ( (gfade[12] & 0x10) != 0 )
  {
    if ( !a2 )
    {
      return StopFade();
    }
    return result;
  }
  if ( !*(_QWORD *)(a1 + 96) )
  {
    return result;
  }
  v4 = ((SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24) - *(_DWORD *)(a1 + 104);
  if ( !a2
    || v4 > 0xA5
    || (v5 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(), ExGetExclusiveWaiterCount(*v5))
    || (v6 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(),
        (result = ExGetSharedWaiterCount(*v6)) != 0) )
  {
    NtGdiBitBltInternal(
      *(HDC *)(a1 + 96),
      0,
      0,
      *(_DWORD *)(a1 + 116),
      *(_DWORD *)(a1 + 120),
      *(HDC *)(a1 + 136),
      0,
      0,
      -2134114272,
      0xFFFFFF,
      0);
LABEL_27:
    MNDestroyAnimationBitmap(a1);
    _ReleaseDC(*(HWND *)(a1 + 96), v18);
    v19 = *(_QWORD *)a1;
    *(_QWORD *)(a1 + 96) = 0LL;
    return FindTimer(*(_QWORD *)(v19 + 56), 65531LL, 0, 1, 0LL);
  }
  v10 = *(_DWORD *)(a1 + 108);
  v11 = *(_DWORD *)(a1 + 112);
  if ( (*(_DWORD *)(a1 + 8) & 0x180000) != 0 )
  {
    DPIMetrics = GetDPIMetrics(v8, v7, v9);
    v8 = *(unsigned int *)(a1 + 116);
    v7 = ((int)(*((_DWORD *)DPIMetrics + 2) * v4 + 4) >> 31) & 7;
    result = (int)(*((_DWORD *)DPIMetrics + 2) * v4 + 4) / 8;
    if ( result > (int)v8 )
    {
      result = *(_DWORD *)(a1 + 116);
    }
    *(_DWORD *)(a1 + 108) = result;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x600000) != 0 )
  {
    result = (int)(*((_DWORD *)GetDPIMetrics(v8, v7, v9) + 3) * v4 + 8) / 16;
    if ( result > *(_DWORD *)(a1 + 120) )
    {
      result = *(_DWORD *)(a1 + 120);
    }
    *(_DWORD *)(a1 + 112) = result;
  }
  v13 = *(_DWORD *)(a1 + 108);
  if ( v13 != v10 || *(_DWORD *)(a1 + 112) != v11 )
  {
    v14 = 0;
    v15 = *(_DWORD *)(a1 + 112);
    if ( ((*(_DWORD *)(a1 + 8) >> 19) & 8) == 0 )
    {
      v14 = *(_DWORD *)(a1 + 120) - v15;
    }
    v16 = 0;
    v17 = (*(_DWORD *)(a1 + 8) >> 19) & 2;
    if ( !v17 )
    {
      v16 = *(_DWORD *)(a1 + 116) - v13;
    }
    NtGdiBitBltInternal(
      *(HDC *)(a1 + 96),
      v17 != 0 ? *(_DWORD *)(a1 + 116) - v13 : 0,
      ((*(_DWORD *)(a1 + 8) >> 19) & 8) != 0 ? *(_DWORD *)(a1 + 120) - v15 : 0,
      v13,
      v15,
      *(HDC *)(a1 + 136),
      v16,
      v14,
      -2134114272,
      0xFFFFFF,
      0);
    result = *(_DWORD *)(a1 + 108);
    if ( *(_DWORD *)(a1 + 116) == result )
    {
      result = *(_DWORD *)(a1 + 112);
      if ( *(_DWORD *)(a1 + 120) == result )
      {
        goto LABEL_27;
      }
    }
  }
  return result;
}
