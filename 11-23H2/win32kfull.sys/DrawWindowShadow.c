/*
 * XREFs of ?DrawWindowShadow@@YAHPEAUtagWND@@PEAUHDC__@@HHPEAH@Z
 * Callers:
 *     ?GenerateWindowShadow@@YAPEAUHBITMAP__@@PEAUtagWND@@PEAUHDC__@@@Z
 * Callees:
 *     ?GetExplicitClipRgn@tagWND@@QEBAPEAUHRGN__@@XZ
 *     ?PtiCurrentShared@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     GreScaleRgnToDestLogPixel
 *     NtGdiFillRgn
 *     NtGdiFrameRgn
 *     W32GetThreadWin32Thread
 */

__int64 __fastcall DrawWindowShadow(struct tagWND *this, __int64 a2, int a3, int a4, int *a5)
{
  unsigned int v7; // r14d
  __int64 RectRgn; // rdi
  __int64 v9; // rax
  __int64 v10; // rsi
  HRGN ExplicitClipRgn; // rbx
  int v12; // ecx
  int v13; // eax
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // ebx
  __int64 v18; // rdx
  __int64 StockObject; // rax
  __int64 v20; // rdx
  unsigned __int8 *v21; // r15
  __int64 SolidBrush; // rax
  __int64 v23; // r12
  __int64 v25; // [rsp+20h] [rbp-30h]
  __int128 v28; // [rsp+38h] [rbp-18h] BYREF

  v7 = 0;
  v28 = *(_OWORD *)(*((_QWORD *)this + 5) + 88LL);
  RectRgn = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
  v9 = GreCreateRectRgn(0LL, 0LL, 0LL, 0LL);
  v10 = v9;
  if ( RectRgn && v9 )
  {
    ExplicitClipRgn = tagWND::GetExplicitClipRgn(this);
    if ( ExplicitClipRgn )
    {
      SetRectRgnIndirect(RectRgn, (__int64)&v28);
      GreCombineRgn(RectRgn, RectRgn, (__int64)ExplicitClipRgn, 1LL);
      GreOffsetRgn(RectRgn, (unsigned int)-(int)v28, (unsigned int)-DWORD1(v28));
      v14 = 0;
    }
    else
    {
      v12 = -(int)v28;
      LODWORD(v28) = 0;
      v13 = HIDWORD(v28) - DWORD1(v28);
      DWORD1(v28) = 0;
      HIDWORD(v28) = v13;
      LODWORD(v25) = v13;
      DWORD2(v28) += v12;
      GreSetRectRgn(RectRgn, 0LL, 0LL, DWORD2(v28), v25);
      v14 = 1;
    }
    *a5 = v14;
    if ( W32GetThreadWin32Thread((__int64)KeGetCurrentThread())
      && *((_QWORD *)PtiCurrentShared() + 58)
      && (*(_DWORD *)(**(_QWORD **)(*((_QWORD *)PtiCurrentShared() + 58) + 8LL) + 64LL) & 1) != 0
      && (v15 = *((_QWORD *)this + 5), (*(_DWORD *)(v15 + 288) & 0x4000000F) == 0x40000000)
      && (v16 = *(unsigned __int16 *)(v15 + 284), (_WORD)v16 != 96) )
    {
      v7 = GreScaleRgnToDestLogPixel(v16, RectRgn);
      if ( !v7 )
      {
        goto LABEL_25;
      }
    }
    else
    {
      v7 = 1;
    }
    v17 = 5;
    GreCombineRgn(v10, RectRgn, 0LL, 5LL);
    v18 = 5LL;
    if ( a3 )
    {
      GreOffsetRgn(RectRgn, 5LL, 0LL);
      v18 = 0LL;
    }
    GreOffsetRgn(v10, v18, 5LL);
    if ( !*a5 || a4 )
    {
      v21 = (unsigned __int8 *)&unk_1C0326A18;
      while ( 1 )
      {
        SolidBrush = GreCreateSolidBrush(*v21 | (*v21 << 16) | (*v21 << 8));
        v23 = SolidBrush;
        if ( !SolidBrush )
        {
          break;
        }
        NtGdiFrameRgn(a2, v10, SolidBrush, v17, v17);
        GreDeleteObject(v23);
        --v17;
        --v21;
        if ( v17 <= 0 )
        {
          StockObject = GreGetStockObject(4LL);
          v20 = RectRgn;
          goto LABEL_19;
        }
      }
      v7 = 0;
    }
    else
    {
      GreCombineRgn(v10, v10, RectRgn, 4LL);
      StockObject = GreGetStockObject(0LL);
      v20 = v10;
LABEL_19:
      NtGdiFillRgn(a2, v20, StockObject);
    }
  }
LABEL_25:
  GreDeleteObject(RectRgn);
  GreDeleteObject(v10);
  return v7;
}
