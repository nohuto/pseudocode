/*
 * XREFs of xxxPrintWindow
 * Callers:
 *     NtUserPrintWindow
 * Callees:
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     GetRedirectionFlags
 *     GetStyleWindow
 *     GreSpDwmSyncCaptureSurfaceBits
 *     IntersectRect
 *     NtGdiBitBltInternal
 *     SetRedirectedWindow
 *     ThreadLockExchangeAlways
 *     UnsetRedirectedWindow
 */

_BOOL8 __fastcall xxxPrintWindow(struct tagWND *a1, HDC a2, char a3)
{
  BOOL v3; // r15d
  HWND v5; // rdi
  int v6; // ebx
  _DWORD *v7; // rdx
  LONG left; // r12d
  int v9; // esi
  LONG top; // r13d
  int v11; // r14d
  __int64 StyleWindow; // rax
  __int64 v13; // rbx
  __int64 v14; // rax
  RECT v15; // xmm0
  __int64 v16; // rax
  __m128i v17; // xmm0
  __int64 v18; // rdx
  __int64 v19; // rcx
  _QWORD *v20; // r8
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int64 v23; // r8
  __int64 v24; // r9
  float *v25; // rax
  float v26; // xmm2_4
  HDC DCEx; // rbx
  HDC v28; // rdx
  int v30; // [rsp+68h] [rbp-29h]
  RECT rcSrc2; // [rsp+70h] [rbp-21h] BYREF
  RECT rcSrc1; // [rsp+80h] [rbp-11h] BYREF
  tagRECT rcDst; // [rsp+90h] [rbp-1h] BYREF
  __int128 v34; // [rsp+A0h] [rbp+Fh] BYREF
  __int64 v35; // [rsp+B0h] [rbp+1Fh]
  int v38; // [rsp+110h] [rbp+7Fh]

  v3 = 0;
  v38 = 0;
  v34 = 0LL;
  v35 = 0LL;
  v5 = (HWND)a1;
  rcDst = 0LL;
  v6 = 0;
  ThreadLockAlways((__int64)a1, (__int64)&v34);
  v7 = (_DWORD *)*((_QWORD *)v5 + 5);
  v30 = a3 & 1;
  if ( (a3 & 1) != 0 )
  {
    left = v7[26] - v7[22];
    v9 = v7[28] - v7[26];
    top = v7[27] - v7[23];
    v11 = v7[29] - v7[27];
  }
  else
  {
    left = 0;
    v9 = v7[24] - v7[22];
    top = 0;
    v11 = v7[25] - v7[23];
  }
  if ( (a3 & 2) != 0 && (unsigned int)IsWindowDesktopComposed((__int64)v5) )
  {
    StyleWindow = GetStyleWindow((__int64)v5, 2568);
    v13 = StyleWindow;
    if ( StyleWindow )
    {
      if ( (HWND)StyleWindow != v5 )
      {
        v14 = *((_QWORD *)v5 + 5);
        if ( v30 )
        {
          v15 = *(RECT *)(v14 + 104);
        }
        else
        {
          v15 = *(RECT *)(v14 + 88);
        }
        v16 = *(_QWORD *)(v13 + 40);
        rcSrc2 = v15;
        v17 = *(__m128i *)(v16 + 88);
        LODWORD(v16) = _mm_cvtsi128_si32(v17);
        rcSrc2.bottom -= v17.m128i_i32[1];
        rcSrc2.top -= v17.m128i_i32[1];
        rcSrc2.left -= v16;
        rcSrc2.right -= v16;
        rcSrc1.right = v17.m128i_i32[2] - v16;
        rcSrc1.bottom = v17.m128i_i32[3] - v17.m128i_i32[1];
        rcSrc1.top = 0;
        rcSrc1.left = 0;
        v3 = IntersectRect(&rcDst, &rcSrc1, &rcSrc2);
        if ( !v3 )
        {
          goto LABEL_32;
        }
        left = rcDst.left;
        v5 = (HWND)v13;
        top = rcDst.top;
        v9 = rcDst.right - rcDst.left;
        v11 = rcDst.bottom - rcDst.top;
        ThreadLockExchangeAlways(v13, (__int64)&v34);
      }
      v6 = 1;
    }
    else
    {
      v6 = 0;
    }
  }
  if ( (GetRedirectionFlags((__int64)v5) & 8) != 0 )
  {
    goto LABEL_21;
  }
  if ( (int)SetRedirectedWindow((struct tagWND *)v5, 8) >= 0 )
  {
    if ( v6 )
    {
      *((_DWORD *)v5 + 80) |= 0x20000000u;
    }
    else
    {
      *(_DWORD *)(*((_QWORD *)v5 + 5) + 232LL) |= 1u;
    }
    v38 = 1;
LABEL_21:
    xxxInternalUpdateWindow((struct tagWND *)v5, 1LL, v20);
    if ( v6 )
    {
      UserSessionSwitchLeaveCrit(v22, v21, v23, v24);
      v25 = (float *)*((_QWORD *)v5 + 27);
      v26 = FLOAT_1_0;
      if ( v25 )
      {
        v26 = *v25;
      }
      v3 = GreSpDwmSyncCaptureSurfaceBits(*(_QWORD *)v5, (__int64)a2, v26, left, top, v9, v11);
      EnterCrit(1LL, 0LL);
    }
    else
    {
      v3 = 1;
      DCEx = _GetDCEx(v5, 0LL, 3u);
      NtGdiBitBltInternal(a2, 0, 0, v9, v11, DCEx, left, top, -2134114272, 0, 0);
      _ReleaseDC((HWND)DCEx, v28);
    }
    if ( v38 )
    {
      v19 = *(unsigned int *)(*((_QWORD *)v5 + 5) + 232LL);
      if ( (v19 & 1) != 0 || ((_DWORD)v5[80] & 0x20000000) != 0 )
      {
        UnsetRedirectedWindow((struct tagWND *)v5, 8);
        *(_DWORD *)(*((_QWORD *)v5 + 5) + 232LL) &= ~1u;
        *((_DWORD *)v5 + 80) &= ~0x20000000u;
      }
    }
    goto LABEL_32;
  }
  if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 26LL) & 0x20) != 0 )
  {
    v3 = 1;
  }
LABEL_32:
  ThreadUnlock1(v19, v18, v20);
  return v3;
}
