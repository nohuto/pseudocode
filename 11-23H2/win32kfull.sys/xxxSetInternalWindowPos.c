/*
 * XREFs of xxxSetInternalWindowPos
 * Callers:
 *     NtUserSetInternalWindowPos
 * Callees:
 *     ?xxxShowWindowEx@@YAHPEAUtagWND@@EW4MinMaxOptions@@@Z
 *     _GetDesktopWindow
 *     _MonitorFromRect
 *     GetMonitorRect
 *     GetMonitorWorkRect
 *     UpdateCheckpoint
 *     xxxSetWindowPos
 */

// local variable allocation has failed, the output may be wrong!
__int64 __fastcall xxxSetInternalWindowPos(struct tagWND *a1, unsigned __int8 a2, RECT *a3, _QWORD *a4)
{
  __int64 result; // rax
  RECT *v9; // rdi
  __int64 v10; // rbx
  __m128i v11; // xmm6
  __int64 v12; // rcx
  int v13; // edx
  int v14; // eax
  __int64 v15; // rbx
  __m128i v16; // xmm6
  __m128i *MonitorRect; // rax
  __m128i v18; // xmm0
  int v19; // ecx
  unsigned int v20; // ecx
  unsigned int v21; // ecx
  char v22; // dl
  __m128i v23; // [rsp+40h] [rbp-38h] BYREF

  result = (__int64)UpdateCheckpoint(a1);
  v9 = (RECT *)result;
  if ( result )
  {
    if ( a3 )
    {
      *(RECT *)result = *a3;
      if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
      {
        v10 = MonitorFromRect(a3, 1u, 0);
        v11 = *GetMonitorWorkRect(&v23, v10);
        v12 = GetMonitorRect(&v23, v10)->m128i_i64[0];
        v13 = _mm_cvtsi128_si32(_mm_srli_si128(v11, 4)) - HIDWORD(v12);
        v9->bottom += v13;
        v14 = _mm_cvtsi128_si32(v11) - v12;
        v9->left += v14;
        v9->right += v14;
        v9->top += v13;
      }
    }
    if ( !a4 || *(_DWORD *)a4 == -1 )
    {
      v21 = v9[3].left & 0xFFFFFFDF;
      v9[3].left = v21;
      v20 = v21 & 0xFFFFFFFE;
    }
    else
    {
      *(_QWORD *)&v9[2].left = *a4;
      if ( *((_QWORD *)a1 + 13) == GetDesktopWindow((__int64)a1) )
      {
        v15 = MonitorFromRect(v9, 1u, 0);
        v16 = *GetMonitorWorkRect(&v23, v15);
        MonitorRect = GetMonitorRect(&v23, v15);
        v18 = *MonitorRect;
        v9[2].left += _mm_cvtsi128_si32(v16) - *(_OWORD *)MonitorRect;
        v9[2].top += _mm_cvtsi128_si32(_mm_srli_si128(v16, 4)) - v18.m128i_i32[1];
      }
      v19 = v9[3].left | 1;
      v9[3].left = v19;
      v20 = v19 | 0x20;
    }
    v9[3].left = v20;
    v22 = *(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL);
    if ( (v22 & 0x20) != 0 )
    {
      if ( (v20 & 0x20) != 0 )
      {
        xxxSetWindowPos(a1, 0LL, v9[2].left, v9[2].top, 0, 0, 21);
      }
    }
    else if ( (v22 & 1) == 0 && a3 )
    {
      xxxSetWindowPos(a1, 0LL, a3->left, a3->top, a3->right - a3->left, a3->bottom - a3->top, 4);
    }
    xxxShowWindowEx(a1, a2, 0);
    return 1LL;
  }
  return result;
}
