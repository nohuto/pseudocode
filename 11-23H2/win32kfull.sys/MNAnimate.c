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

int __fastcall MNAnimate(__int64 a1, __int64 a2)
{
  int result; // eax
  unsigned int v4; // ebx
  PERESOURCE *v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  PERESOURCE *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  int v12; // edi
  int v13; // r14d
  struct HOBJ__ **DPIMetrics; // rax
  int v15; // r9d
  int v16; // r10d
  int v17; // edi
  LONG v18; // ecx
  int v19; // ebx
  HDC v20; // rdx
  __int64 v21; // rcx

  result = gfade[0];
  if ( (gfade[12] & 0x10) != 0 )
  {
    if ( !(_DWORD)a2 )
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
  if ( !(_DWORD)a2
    || v4 > 0xA5
    || (v5 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(0xFFFFF78000000004uLL, a2),
        ExGetExclusiveWaiterCount(*v5))
    || (v8 = (PERESOURCE *)SGDCRITTYPEgpresUser<_ERESOURCE *>::operator _ERESOURCE * &(v7, v6),
        (result = ExGetSharedWaiterCount(*v8)) != 0) )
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
    _ReleaseDC(*(HWND *)(a1 + 96), v20);
    v21 = *(_QWORD *)a1;
    *(_QWORD *)(a1 + 96) = 0LL;
    return FindTimer(*(_QWORD *)(v21 + 56), 65531LL, 0, 1, 0LL);
  }
  v12 = *(_DWORD *)(a1 + 108);
  v13 = *(_DWORD *)(a1 + 112);
  if ( (*(_DWORD *)(a1 + 8) & 0x180000) != 0 )
  {
    DPIMetrics = GetDPIMetrics(v10, v9, v11);
    v10 = *(unsigned int *)(a1 + 116);
    v9 = ((int)(*((_DWORD *)DPIMetrics + 2) * v4 + 4) >> 31) & 7;
    result = (int)(*((_DWORD *)DPIMetrics + 2) * v4 + 4) / 8;
    if ( result > (int)v10 )
    {
      result = *(_DWORD *)(a1 + 116);
    }
    *(_DWORD *)(a1 + 108) = result;
  }
  if ( (*(_DWORD *)(a1 + 8) & 0x600000) != 0 )
  {
    result = (int)(*((_DWORD *)GetDPIMetrics(v10, v9, v11) + 3) * v4 + 8) / 16;
    if ( result > *(_DWORD *)(a1 + 120) )
    {
      result = *(_DWORD *)(a1 + 120);
    }
    *(_DWORD *)(a1 + 112) = result;
  }
  v15 = *(_DWORD *)(a1 + 108);
  if ( v15 != v12 || *(_DWORD *)(a1 + 112) != v13 )
  {
    v16 = 0;
    v17 = *(_DWORD *)(a1 + 112);
    if ( ((*(_DWORD *)(a1 + 8) >> 19) & 8) == 0 )
    {
      v16 = *(_DWORD *)(a1 + 120) - v17;
    }
    v18 = 0;
    v19 = (*(_DWORD *)(a1 + 8) >> 19) & 2;
    if ( !v19 )
    {
      v18 = *(_DWORD *)(a1 + 116) - v15;
    }
    NtGdiBitBltInternal(
      *(HDC *)(a1 + 96),
      v19 != 0 ? *(_DWORD *)(a1 + 116) - v15 : 0,
      ((*(_DWORD *)(a1 + 8) >> 19) & 8) != 0 ? *(_DWORD *)(a1 + 120) - v17 : 0,
      v15,
      v17,
      *(HDC *)(a1 + 136),
      v18,
      v16,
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
