/*
 * XREFs of xxxCheckFullScreen
 * Callers:
 *     ?xxxCalcValidRects@@YAHPEAUtagSMWP@@PEAPEAUHWND__@@@Z
 *     xxxCreateWindowEx
 * Callees:
 *     ?GetWindowBordersWithDpiAwareness@@YAHPEBUtagWND@@_N1I@Z
 *     ?IsMaxedRect@@YAHPEAUtagRECT@@PEBUtagSIZERECT@@@Z
 *     __security_check_cookie
 *     _MonitorFromRect
 *     GetDpiDependentMetric
 *     GetMonitorRectForWindow
 *     GetScreenRectForWindow
 *     GetWindowDpiLastNotify
 *     PopAndFreeW32ThreadLock
 *     PushW32ThreadLock
 *     RECTFromSIZERECT
 *     SetOrClrWF
 *     xxxAddFullScreen
 *     xxxRemoveFullScreen
 *     xxxSetTrayWindow
 */

__int64 __fastcall xxxCheckFullScreen(__int64 a1, __int64 a2)
{
  const struct tagSIZERECT *v2; // rbx
  unsigned int v4; // r12d
  __int64 v5; // r15
  __int64 v6; // r14
  __int64 v7; // r8
  __int64 v8; // rcx
  unsigned int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rax
  RECT v13; // xmm7
  LONG bottom; // eax
  LONG right; // esi
  LONG left; // edi
  _QWORD *v17; // rbx
  __m128i v19; // xmm6
  INT v20; // ebx
  INT v21; // r15d
  INT v22; // eax
  INT v23; // r8d
  INT v24; // ebx
  INT v25; // edi
  INT v26; // esi
  INT v27; // r14d
  LONG v28; // eax
  int v29; // edi
  LONG v30; // ebx
  INT v31; // eax
  INT v32; // eax
  struct tagRECT v33; // xmm0
  __int64 v34; // rax
  __int64 v35; // rdx
  int v36; // ecx
  signed int WindowDpiLastNotify; // eax
  int DpiDependentMetric; // eax
  int WindowBordersWithDpiAwareness; // eax
  _DWORD *v40; // rdx
  __int64 v41; // rax
  int v42; // eax
  LONG v43; // [rsp+28h] [rbp-79h]
  struct tagRECT v44; // [rsp+30h] [rbp-71h] BYREF
  INT a[4]; // [rsp+40h] [rbp-61h] BYREF
  __int64 v46; // [rsp+50h] [rbp-51h]
  __int64 v47; // [rsp+58h] [rbp-49h]
  __int64 v48; // [rsp+60h] [rbp-41h]
  __int128 v49; // [rsp+68h] [rbp-39h] BYREF
  __int64 v50; // [rsp+78h] [rbp-29h]
  RECT rcSrc1; // [rsp+88h] [rbp-19h] BYREF

  v48 = a2;
  v2 = (const struct tagSIZERECT *)a2;
  v49 = 0LL;
  v50 = 0LL;
  rcSrc1 = 0LL;
  v4 = 0;
  v5 = *(_QWORD *)(GetDispInfo(a1, a2) + 96);
  *(_QWORD *)&v44.left = v5;
  if ( *(_DWORD *)*gpDispInfo <= 1u )
  {
    v6 = v5;
LABEL_3:
    v47 = v6;
    ThreadLockAlways(v6, (__int64)&v49);
    v8 = *(_QWORD *)(a1 + 16);
    v9 = 18;
    v10 = *(_QWORD *)(v8 + 464);
    if ( v10 )
    {
      v8 = **(_QWORD **)(v10 + 8);
      if ( (*(_DWORD *)(v8 + 64) & 1) != 0 )
      {
        v9 = *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL);
      }
    }
    v11 = v9 >> 8;
    LOWORD(v11) = v11 & 0x1FF;
    v12 = *(_QWORD *)(v6 + 40);
    v13 = *(RECT *)(v12 + 44);
    rcSrc1 = v13;
    if ( (_WORD)v11 )
    {
      v20 = *(unsigned __int16 *)(v12 + 62);
      v21 = (unsigned __int16)v11;
      *(_OWORD *)a = *(_OWORD *)(v12 + 28);
      v19 = *(__m128i *)a;
      v22 = EngMulDiv(a[0], (unsigned __int16)v11, v20);
      v23 = v20;
      v24 = _mm_cvtsi128_si32(_mm_srli_si128(v19, 4));
      v25 = v22;
      v26 = EngMulDiv(v24, v21, v23);
      v27 = *(unsigned __int16 *)(*(_QWORD *)(v6 + 40) + 60LL);
      v28 = v25 + EngMulDiv(_mm_cvtsi128_si32((__m128i)v13) - a[0], v21, v27);
      v29 = _mm_cvtsi128_si32(_mm_srli_si128((__m128i)v13, 4));
      rcSrc1.left = v28;
      v30 = EngMulDiv(v29 - v24, v21, v27) + v26;
      rcSrc1.top = v30;
      v31 = EngMulDiv(_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v13, 8)) - _mm_cvtsi128_si32((__m128i)v13), v21, v27);
      right = rcSrc1.left + v31;
      rcSrc1.right = rcSrc1.left + v31;
      v32 = EngMulDiv(_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v13, 12)) - v29, v21, v27);
      v6 = v47;
      bottom = v30 + v32;
      v2 = (const struct tagSIZERECT *)v48;
      v5 = *(_QWORD *)&v44.left;
      rcSrc1.bottom = bottom;
    }
    else
    {
      bottom = rcSrc1.bottom;
      right = rcSrc1.right;
    }
    left = rcSrc1.left;
    v43 = bottom;
    if ( *(_DWORD *)v2 > rcSrc1.left
      || (v8 = HIDWORD(*(_QWORD *)&rcSrc1.left), *((_DWORD *)v2 + 1) > rcSrc1.top)
      || *((_DWORD *)v2 + 2) < right - rcSrc1.left
      || *((_DWORD *)v2 + 3) < rcSrc1.bottom - rcSrc1.top )
    {
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 31LL) & 1) != 0 )
      {
        SetOrClrWF(0, (struct tagWND *)a1, 0x340u, 1);
      }
      v17 = *(_QWORD **)(a1 + 24);
      if ( v17 )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 20LL) & 0x40) != 0 )
        {
          v8 = gpsi;
          if ( (*(_DWORD *)(gpsi + 2120LL) & 8) != 0 )
          {
            v8 = **(_QWORD **)(gptiCurrent + 472LL);
            v11 = (unsigned int)(*(_DWORD *)(gptiCurrent + 688LL) | *(_DWORD *)(v8 + 16));
            if ( ((*(_WORD *)(gptiCurrent + 688LL) | *(_WORD *)(v8 + 16)) & 0x800) != 0 || *(_QWORD *)(v17[1] + 192LL) )
            {
              SetOrClrWF(0, (struct tagWND *)a1, 0x440u, 1);
              v8 = gpDispInfo;
              v11 = *(unsigned __int16 *)(gpDispInfo + 160LL);
              *(_WORD *)(gpDispInfo + 160LL) = v11 - 1;
              if ( !(_WORD)v11 )
              {
                v46 = 0LL;
                *(_OWORD *)a = 0LL;
                PushW32ThreadLock((__int64)v17, a, UserDereferenceObject);
                ObfReferenceObject(v17);
                xxxSetTrayWindow((__int64)v17, (unsigned __int64 *)1);
                PopAndFreeW32ThreadLock((__int64)a);
                v4 = 1;
              }
            }
          }
        }
      }
      goto LABEL_15;
    }
    v33 = (struct tagRECT)*GetMonitorRectForWindow((__m128i *)a, v6, (const struct tagWND *)a1);
    v34 = *(_QWORD *)(a1 + 40);
    v44 = v33;
    if ( (*(_BYTE *)(v34 + 31) & 1) != 0 )
    {
      SetOrClrWF(1, (struct tagWND *)a1, 0x340u, 1);
    }
    v35 = *(_QWORD *)(a1 + 40);
    if ( (*(_BYTE *)(v35 + 31) & 1) != 0 && (((*(_BYTE *)(v35 + 30) & 0xC0) == 0xC0) & *(_BYTE *)(v35 + 30)) != 0 )
    {
      v36 = *(_DWORD *)(v35 + 288) & 0xF;
      if ( v36 == 3 )
      {
        WindowDpiLastNotify = (*(_DWORD *)(v35 + 288) >> 8) & 0x1FF;
      }
      else if ( (*(_DWORD *)(v35 + 232) & 0x400) != 0 )
      {
        WindowDpiLastNotify = GetWindowDpiLastNotify(a1);
      }
      else if ( !v36
             && (v41 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 464LL)) != 0
             && (*(_DWORD *)(**(_QWORD **)(v41 + 8) + 64LL) & 1) != 0 )
      {
        WindowDpiLastNotify = 96;
      }
      else
      {
        WindowDpiLastNotify = *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 432LL) + 284LL);
      }
      DpiDependentMetric = GetDpiDependentMetric(2, WindowDpiLastNotify);
      v11 = *(unsigned int *)v2;
      if ( (int)v11 + DpiDependentMetric > v44.right
        || (v11 = (unsigned int)(*((_DWORD *)v2 + 2) + v11), (int)v11 < v44.right)
        || (v8 = *((unsigned int *)v2 + 1), (int)v8 + DpiDependentMetric > v44.top)
        || (v11 = (unsigned int)(v8 + *((_DWORD *)v2 + 3)), (int)v11 < v44.bottom) )
      {
        if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 20LL) & 0x40) != 0 )
        {
          v4 = xxxRemoveFullScreen((struct tagWND *)a1);
        }
        WindowBordersWithDpiAwareness = GetWindowBordersWithDpiAwareness((int **)a1, v11, 0LL, 0);
        *(_DWORD *)v2 = left - WindowBordersWithDpiAwareness;
        v8 = (unsigned int)(rcSrc1.top - WindowBordersWithDpiAwareness);
        WindowBordersWithDpiAwareness *= 2;
        v11 = (unsigned int)(v43 + WindowBordersWithDpiAwareness - rcSrc1.top);
        *((_DWORD *)v2 + 1) = v8;
        *((_DWORD *)v2 + 2) = right + WindowBordersWithDpiAwareness - left;
        if ( v6 == v5 && (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 21LL) & 2) == 0 )
        {
          v42 = *((_DWORD *)v2 + 3);
          if ( (int)v11 < v42 )
          {
            v42 = v11;
          }
          *((_DWORD *)v2 + 3) = v42;
        }
        else
        {
          *((_DWORD *)v2 + 3) = v11;
        }
        goto LABEL_15;
      }
      if ( (*(_BYTE *)(*(_QWORD *)(a1 + 40) + 20LL) & 0x40) == 0 )
      {
        goto LABEL_22;
      }
    }
    else if ( IsMaxedRect(&v44, v2) )
    {
LABEL_22:
      v4 = xxxAddFullScreen((struct tagWND *)a1);
    }
LABEL_15:
    ThreadUnlock1(v8, v11, v7);
    return v4;
  }
  *(__m128i *)a = *GetScreenRectForWindow((__m128i *)a, (const struct tagWND *)a1);
  if ( !IsMaxedRect((struct tagRECT *)a, v2) )
  {
    RECTFromSIZERECT(&rcSrc1, v40);
    v6 = MonitorFromRect(&rcSrc1, 1u, *(_DWORD *)(*(_QWORD *)(a1 + 40) + 288LL));
    goto LABEL_3;
  }
  return 0LL;
}
