/*
 * XREFs of ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 * Callers:
 *     ?zzzApplyShadow@@YAHPEAUtagWND@@0@Z
 * Callees:
 *     ?CreateScaledWindowShadowFromDIB@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@J@Z
 *     ?DrawRegionalShadow@@YAXPEAXJJ@Z
 *     ?DrawRoundedRectangularShadow@@YAXPEAXJJHJ@Z
 *     ?DrawWindowShadow@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAH@Z
 *     ?IsRectEmptyInl@@YAHPEBUtagRECT@@@Z
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     Feature_3692277048__private_IsEnabledDeviceUsage
 *     FillRect
 *     GreCreateDIBitmapReal
 *     GreDecBitmapExclusiveRefCnt
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall GenerateWindowShadow(struct tagWND *a1, HDC a2)
{
  __int64 v2; // rax
  int v3; // r12d
  __m128i v6; // xmm0
  signed int v7; // r14d
  int v8; // ecx
  int v9; // r13d
  LONG v10; // edi
  int v11; // ebx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rax
  __int64 v17; // rsi
  HBRUSH StockObject; // rax
  __int64 v19; // rdx
  __int64 ScaledWindowShadowFromDIB; // rax
  __int64 v21; // rbx
  RECT v23; // [rsp+70h] [rbp-49h] BYREF
  int v24; // [rsp+80h] [rbp-39h] BYREF
  int v25; // [rsp+84h] [rbp-35h]
  void *v26; // [rsp+88h] [rbp-31h] BYREF
  struct tagWND *v27; // [rsp+90h] [rbp-29h]
  __int64 v28; // [rsp+98h] [rbp-21h]
  unsigned int v29[3]; // [rsp+A0h] [rbp-19h] BYREF
  __int64 v30; // [rsp+ACh] [rbp-Dh]
  __int128 v31; // [rsp+B4h] [rbp-5h]
  __int64 v32; // [rsp+C4h] [rbp+Bh]

  v2 = *((_QWORD *)a1 + 5);
  v3 = 0;
  v27 = a1;
  v32 = 0LL;
  v31 = 0LL;
  v26 = 0LL;
  v6 = *(__m128i *)(v2 + 88);
  v7 = 1;
  v8 = *(_BYTE *)(v2 + 26) & 0x40;
  v24 = 0;
  v9 = 0;
  v25 = v8;
  v23.top = 0;
  v10 = v6.m128i_i32[2] - _mm_cvtsi128_si32(v6);
  v11 = v6.m128i_i32[3] - v6.m128i_i32[1];
  v23.left = 0;
  v23.right = v10;
  v23.bottom = v6.m128i_i32[3] - v6.m128i_i32[1];
  if ( IsRectEmptyInl(&v23)
    || (unsigned int)Feature_3692277048__private_IsEnabledDeviceUsage() && (v10 > 2147483642 || v11 > 2147483642) )
  {
    return 0LL;
  }
  v23.right = v10 + 5;
  v23.bottom = v11 + 5;
  if ( W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
    && *((_QWORD *)PtiCurrentShared() + 58)
    && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) != 0
    && (v12 = *((_QWORD *)a1 + 5), v13 = *(_DWORD *)(v12 + 288), (v13 & 0xF) == 0)
    && (v13 & 0x40000000) != 0
    && *(_WORD *)(v12 + 284) != 96 )
  {
    v7 = (unsigned __int16)GreGetScaledLogPixels() / 0x60u;
    if ( (unsigned int)Feature_3692277048__private_IsEnabledDeviceUsage() )
    {
      if ( v7 <= 0 )
      {
        return 0LL;
      }
      v14 = (unsigned int)v7 * (__int64)v23.right;
      v15 = (unsigned int)v7 * (__int64)v23.bottom;
      if ( (unsigned __int64)(v14 + 0x80000000LL) > 0xFFFFFFFF || (unsigned __int64)(v15 + 0x80000000LL) > 0xFFFFFFFF )
      {
        return 0LL;
      }
    }
    else
    {
      LODWORD(v14) = v7 * v23.right;
      LODWORD(v15) = v7 * v23.bottom;
    }
    v23.right = v14;
    v23.bottom = v15;
  }
  else
  {
    LODWORD(v15) = v23.bottom;
    LODWORD(v14) = v23.right;
  }
  v32 = 0LL;
  v31 = 0LL;
  v29[0] = 40;
  v29[1] = v14;
  v29[2] = v15;
  v30 = 2097153LL;
  v16 = GreCreateDIBitmapReal((__int64)a2, 0, 0LL, v29, 0, 0x2Cu, 0, 0LL, 0, 0LL, 0, 0LL, &v26);
  v17 = v16;
  if ( v16 )
  {
    v28 = GreSelectBitmap((__int64)a2, v16);
    StockObject = (HBRUSH)GreGetStockObject(4LL);
    FillRect(a2, &v23, StockObject);
    if ( (int)v14 < 15 || (int)v15 < 15 )
    {
      v9 = 1;
    }
    if ( (unsigned int)DrawWindowShadow(v27, (__int64)a2, v25, v9, &v24) )
    {
      if ( !v24 || v9 )
      {
        DrawRegionalShadow((char *)v26, v14, v15);
      }
      else
      {
        DrawRoundedRectangularShadow((char *)v26, v14, v15, v25, v7);
      }
      v3 = 1;
    }
    GreDecBitmapExclusiveRefCnt(v17, v19);
    if ( v3 )
    {
      if ( v7 <= 1 )
      {
        return v17;
      }
      ScaledWindowShadowFromDIB = CreateScaledWindowShadowFromDIB(v27, a2, v7);
      v21 = ScaledWindowShadowFromDIB;
      if ( ScaledWindowShadowFromDIB )
      {
        GreSelectBitmap((__int64)a2, ScaledWindowShadowFromDIB);
        GreDeleteObject(v17);
        return v21;
      }
    }
    GreSelectBitmap((__int64)a2, v28);
    GreDeleteObject(v17);
    return 0LL;
  }
  return 0LL;
}
