/*
 * XREFs of ?DrawCaptionIcon@@YAXPEAUHDC__@@PEAUtagRECT@@PEAUtagCURSOR@@PEAUHBRUSH__@@I@Z
 * Callers:
 *     xxxDrawCaptionTemp
 * Callees:
 *     ?BltMe4Times@@YAXIHHPEAUHDC__@@PEAUtagCURSOR@@I@Z
 *     _DrawIconEx
 *     FillRect
 *     GetDpiDependentMetric
 *     GetDpiForSystem
 *     GetOemBitmapInfoForDpi
 *     NtGdiBitBltInternal
 *     PrepareHDCBITSBitmap
 */

void __fastcall DrawCaptionIcon(Gre::Base *a1, struct tagRECT *a2, struct tagCURSOR *a3, HBRUSH a4, char a5)
{
  int v6; // ebp
  UINT DpiForSystem; // eax
  int v11; // esi
  __int64 v12; // rcx
  struct tagCURSOR **v13; // rax
  _QWORD *v14; // rax
  __int64 i; // rcx
  UINT v16; // eax
  int v17; // eax
  __int64 v18; // r9
  __int64 v19; // r8
  __int128 *v20; // rdx
  __int128 v21; // xmm1
  unsigned int v22; // edi
  HDC v23; // rbx
  UINT v24; // eax
  __int64 v25; // rcx
  char *OemBitmapInfoForDpi; // rax
  LONG left; // edi
  LONG top; // esi
  UINT v29; // eax
  int DpiDependentMetric; // ebx
  UINT v31; // eax
  int v32; // eax
  RECT v33; // [rsp+60h] [rbp-38h] BYREF

  v6 = a2->bottom - a2->top;
  DpiForSystem = GetDpiForSystem();
  if ( v6 != *((__int16 *)GetOemBitmapInfoForDpi(29LL, DpiForSystem) + 3)
    || a4 == *(HBRUSH *)(gpsi + 4944LL)
    || *((_QWORD *)a3 + 16) )
  {
    left = a2->left;
    top = a2->top;
    v33.left = left;
    v33.top = top;
    v33.right = left + v6;
    v33.bottom = top + v6;
    FillRect((HDC)a1, &v33, a4);
    v29 = GetDpiForSystem();
    DpiDependentMetric = GetDpiDependentMetric(20, v29);
    v31 = GetDpiForSystem();
    v32 = GetDpiDependentMetric(21, v31);
    DrawIconEx(
      a1,
      (v6 - DpiDependentMetric) / 2 + left + 1,
      top + (v6 - v32) / 2,
      (__int64)a3,
      DpiDependentMetric,
      v32,
      0,
      0LL,
      3);
  }
  else
  {
    if ( (a5 & 0x10) != 0 )
    {
      v11 = a3 != (struct tagCURSOR *)gcachedCaptions ? 5 : 0;
    }
    else
    {
      v11 = 1;
      v12 = 1LL;
      v13 = (struct tagCURSOR **)((char *)&gcachedCaptions + 16);
      do
      {
        if ( *v13 == a3 )
        {
          break;
        }
        ++v11;
        ++v12;
        v13 += 2;
      }
      while ( v12 < 5 );
    }
    if ( v11 >= 5 )
    {
      if ( (a5 & 0x10) != 0 )
      {
        v11 = 0;
      }
      else
      {
        v11 = 1;
        v14 = (_QWORD *)((char *)&gcachedCaptions + 16);
        for ( i = 1LL; i < 4; ++i )
        {
          if ( !*v14 )
          {
            break;
          }
          ++v11;
          v14 += 2;
        }
      }
      v16 = GetDpiForSystem();
      v17 = GetDpiDependentMetric(20, v16);
      BltMe4Times(*((_DWORD *)&gcachedCaptions + 4 * v11 + 2), v6, v17, ghdcMem, a3, a5);
      *(_QWORD *)&v33.right = a3;
      *(_QWORD *)&v33.left = (char *)&gcachedCaptions + 16 * v11;
      HMAssignmentLock((__int64)&v33, 0LL);
    }
    if ( v11 > 1LL )
    {
      v18 = v11 - 1LL;
      v19 = 16LL * v11;
      v11 = 1;
      do
      {
        v20 = (__int128 *)(v19 + gcachedCaptions);
        v19 -= 16LL;
        v21 = *v20;
        *v20 = *(_OWORD *)(v19 + gcachedCaptions);
        *(_OWORD *)(v19 + gcachedCaptions) = v21;
        --v18;
      }
      while ( v18 );
    }
    v22 = *((_DWORD *)&gcachedCaptions + 4 * v11 + 2);
    v23 = (HDC)PrepareHDCBITSBitmap(0LL);
    if ( v23 )
    {
      v24 = GetDpiForSystem();
      v25 = v22 + 1;
      if ( (a5 & 1) != 0 )
      {
        v25 = v22;
      }
      OemBitmapInfoForDpi = GetOemBitmapInfoForDpi(v25, v24);
      NtGdiBitBltInternal(
        (HDC)a1,
        a2->left,
        a2->top,
        v6,
        v6,
        v23,
        *(__int16 *)OemBitmapInfoForDpi,
        *((__int16 *)OemBitmapInfoForDpi + 1),
        13369376,
        0,
        0);
    }
  }
  a2->left += v6;
}
