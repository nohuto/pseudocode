/*
 * XREFs of LogicalToPhysicalDPIRect
 * Callers:
 *     NtUserClipCursor
 *     NtUserLockCursor
 *     TransformRectBetweenCoordinateSpacesPerMonitor
 * Callees:
 *     _guard_dispatch_icall_nop
 *     EngMulDiv
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall LogicalToPhysicalDPIRect(struct tagRECT *a1, _OWORD *a2, unsigned int a3, _QWORD *a4, __int64 a5)
{
  unsigned int CurrentThreadDpiAwarenessContext; // edi
  struct tagRECT *v7; // rsi
  _QWORD *v9; // rax
  __int64 v10; // r15
  int v11; // r13d
  unsigned __int64 v12; // rdi
  unsigned int v13; // r12d
  __m128i v14; // xmm6
  INT v15; // esi
  INT v16; // r13d
  INT v17; // eax
  unsigned __int64 v18; // r9
  signed __int64 v19; // r10
  unsigned __int64 v20; // rdx
  __int32 v21; // r12d
  signed __int64 v22; // r10
  unsigned __int64 v23; // rdx
  __int32 v24; // ebp
  struct tagRECT v25; // xmm0
  int v26; // eax
  int v27; // ecx
  signed int v28; // r8d
  __int64 v29; // r11
  unsigned __int64 v30; // rdx
  LONG v31; // r15d
  __int32 v32; // edx
  signed int v33; // r10d
  __int64 v34; // rdx
  unsigned __int64 v35; // rdx
  unsigned __int64 v36; // rdx
  int v37; // eax
  int v38; // esi
  int v39; // r11d
  signed __int64 v40; // rcx
  unsigned __int64 v41; // rdx
  int v42; // r10d
  int v43; // esi
  signed __int64 v44; // rcx
  unsigned __int64 v45; // rdx
  __int64 result; // rax
  struct tagRECT v47; // [rsp+30h] [rbp-48h]

  CurrentThreadDpiAwarenessContext = a3;
  v7 = (struct tagRECT *)a2;
  if ( !a3 )
  {
    CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext();
  }
  if ( (CurrentThreadDpiAwarenessContext & 0xF) == 2 || !qword_1C028E048 || (int)qword_1C028E048() < 0 )
  {
    result = 0LL;
    *a1 = *v7;
  }
  else
  {
    if ( a4 )
    {
      v9 = (_QWORD *)*a4;
      if ( *a4 )
      {
        goto LABEL_8;
      }
    }
    v9 = qword_1C028E050;
    if ( qword_1C028E050 )
    {
      v9 = (_QWORD *)qword_1C028E050(v7, 2LL, CurrentThreadDpiAwarenessContext);
    }
    if ( a4 )
    {
LABEL_8:
      *a4 = v9;
    }
    v10 = v9[5];
    v11 = 0x80000000;
    v12 = (CurrentThreadDpiAwarenessContext >> 8) & 0x1FF;
    v13 = *(unsigned __int16 *)(v10 + 60);
    v14 = *(__m128i *)(v10 + 28);
    if ( (_WORD)v12 )
    {
      v15 = *(unsigned __int16 *)(v10 + 62);
      v16 = EngMulDiv(_mm_cvtsi128_si32(v14), v12, v15);
      v17 = EngMulDiv(v14.m128i_i32[1], v12, v15);
      v18 = v13;
      if ( !v13
        || ((v19 = (unsigned __int64)v13 >> 1, v13 != 96LL) ? (v20 = v19 / (int)v13) : (v20 = v19 / 96), v20 > 0x7FFFFFFF) )
      {
        LODWORD(v20) = 0x7FFFFFFF;
      }
      v21 = v20 + v16;
      if ( (_DWORD)v18
        && ((v22 = v18 >> 1, (int)v18 != 96LL) ? (v23 = v22 / (int)v18) : (v23 = v22 / 96), v23 <= 0x7FFFFFFF) )
      {
        v11 = 0x80000000;
      }
      else
      {
        v11 = 0x80000000;
        LODWORD(v23) = 0x7FFFFFFF;
      }
      v24 = v17 + v23;
      v7 = (struct tagRECT *)a2;
    }
    else
    {
      v24 = v14.m128i_i32[1];
      LODWORD(v18) = *(unsigned __int16 *)(v10 + 60);
      v21 = v14.m128i_i32[0];
    }
    v25 = *v7;
    v26 = *(_OWORD *)v7 - v21;
    v27 = v21 - *(_OWORD *)v7;
    v28 = (v26 >> 31) & 0xFFFFFFFE;
    v47 = *v7;
    if ( v26 >= 0 )
    {
      v27 = *(_OWORD *)v7 - v21;
    }
    if ( (_DWORD)v12
      && ((v29 = (v12 >> 1) + (unsigned int)v18 * (__int64)v27, (int)v12 != 96LL)
        ? (v30 = v29 / (int)v12)
        : (v30 = v29 / 96),
          v30 <= 0x7FFFFFFF) )
    {
      if ( v28 <= -1 )
      {
        LODWORD(v30) = -(int)v30;
      }
    }
    else
    {
      LODWORD(v30) = 0x80000000;
      if ( v28 > -1 )
      {
        LODWORD(v30) = 0x7FFFFFFF;
      }
    }
    v31 = v14.m128i_i32[0] + v30;
    v32 = v24 - v25.top;
    a1->left = v31;
    v33 = ((v25.top - v24) >> 31) & 0xFFFFFFFE;
    if ( v25.top - v24 >= 0 )
    {
      v32 = v25.top - v24;
    }
    if ( (_DWORD)v12
      && ((v34 = (v12 >> 1) + (unsigned int)v18 * (__int64)v32, (int)v12 != 96LL)
        ? (v36 = v34 / (int)v12)
        : (v35 = (__int64)((unsigned __int128)(v34 * (__int128)0x2AAAAAAAAAAAAAABLL) >> 64) >> 4, v36 = (v35 >> 63) + v35),
          v36 <= 0x7FFFFFFF) )
    {
      if ( v33 <= -1 )
      {
        LODWORD(v36) = -(int)v36;
      }
    }
    else
    {
      LODWORD(v36) = 0x80000000;
      if ( v33 > -1 )
      {
        LODWORD(v36) = 0x7FFFFFFF;
      }
    }
    v37 = v47.right - v25.left;
    v38 = 1;
    v39 = v14.m128i_i32[1] + v36;
    a1->top = v14.m128i_i32[1] + v36;
    if ( v47.right - v25.left < 0 )
    {
      v38 = -1;
      v37 = v25.left - v47.right;
    }
    if ( (_DWORD)v12
      && ((v40 = (v12 >> 1) + v37 * (unsigned __int64)(unsigned int)v18, (int)v12 != 96LL)
        ? (v41 = v40 / (int)v12)
        : (v41 = v40 / 96),
          v41 <= 0x7FFFFFFF) )
    {
      if ( v38 <= 0 )
      {
        LODWORD(v41) = -(int)v41;
      }
    }
    else
    {
      LODWORD(v41) = 0x80000000;
      if ( v38 > 0 )
      {
        LODWORD(v41) = 0x7FFFFFFF;
      }
    }
    v42 = v47.bottom - v25.top;
    a1->right = v31 + v41;
    v43 = 1;
    if ( v47.bottom - v25.top < 0 )
    {
      v43 = -1;
      v42 = v25.top - v47.bottom;
    }
    if ( (_DWORD)v12
      && ((v44 = (v12 >> 1) + v42 * (unsigned __int64)(unsigned int)v18, (int)v12 != 96LL)
        ? (v45 = v44 / (int)v12)
        : (v45 = v44 / 96),
          v45 <= 0x7FFFFFFF) )
    {
      v11 = v45;
      if ( v43 <= 0 )
      {
        v11 = -(int)v45;
      }
    }
    else if ( v43 > 0 )
    {
      v11 = 0x7FFFFFFF;
    }
    result = 1LL;
    a1->bottom = v39 + v11;
  }
  return result;
}
