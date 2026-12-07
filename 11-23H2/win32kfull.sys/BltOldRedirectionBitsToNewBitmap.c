/*
 * XREFs of ?BltOldRedirectionBitsToNewBitmap@@YAHPEAUtagWND@@PEAUHBITMAP__@@1PEBUtagBITMAP@@2HH@Z
 * Callers:
 *     RecreateRedirectionBitmap
 * Callees:
 *     FillRect
 *     GreConvertMemToRedirectionDC
 *     GreConvertRedirectionToMemDC
 *     GreExcludeClipRect
 *     GreExtSelectClipRgnInternal
 *     NtGdiBitBltInternal
 */

__int64 __fastcall BltOldRedirectionBitsToNewBitmap(
        struct tagWND *a1,
        __int64 a2,
        __int64 a3,
        const struct tagBITMAP *a4,
        const struct tagBITMAP *a5,
        int a6,
        int a7)
{
  BOOL v11; // ebx
  __int64 v12; // r12
  __int64 v13; // r13
  int v14; // r15d
  LONG bmWidth; // r9d
  __int64 SolidBrush; // rdi
  unsigned int v17; // r14d
  unsigned __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v21; // [rsp+20h] [rbp-A8h]
  __int64 v22; // [rsp+28h] [rbp-A0h]
  __int64 v23; // [rsp+30h] [rbp-98h]
  __int64 v24; // [rsp+50h] [rbp-78h]
  __int64 v25; // [rsp+58h] [rbp-70h]
  __int64 v26; // [rsp+60h] [rbp-68h]
  __int64 v27; // [rsp+68h] [rbp-60h]
  int v28; // [rsp+70h] [rbp-58h] BYREF
  RECT v29; // [rsp+78h] [rbp-50h] BYREF

  v28 = 0;
  v11 = 0;
  if ( (unsigned int)IsWindowDesktopComposed((__int64)a1) )
  {
    v11 = (*(_BYTE *)(*((_QWORD *)a1 + 5) + 26LL) & 8) != 0;
  }
  v12 = GreSelectBitmap(ghdcMem, a2);
  v13 = GreSelectBitmap(ghdcMem2, a3);
  v14 = GreConvertMemToRedirectionDC(ghdcMem2, &v28);
  bmWidth = a4->bmWidth;
  LODWORD(v27) = a4->bmHeight;
  LODWORD(v26) = bmWidth + a6;
  LODWORD(v25) = 0;
  LODWORD(v24) = 0;
  LODWORD(v23) = v27 - a7;
  LODWORD(v22) = bmWidth - a6;
  LODWORD(v21) = -a7;
  EtwTraceWindowRenderingOldToNewRedirectionBitmap(
    *(_QWORD *)a1,
    *(_QWORD *)a1,
    a2,
    (unsigned int)-a6,
    v21,
    v22,
    v23,
    *(_QWORD *)a1,
    *(_QWORD *)a1,
    a3,
    v24,
    v25,
    v26,
    v27);
  SolidBrush = 0LL;
  v17 = NtGdiBitBltInternal(ghdcMem2, -a6, -a7, a4->bmWidth, a4->bmHeight, ghdcMem, 0, 0, -2134114272, 0, 2);
  if ( v11 )
  {
    v18 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL) + 72LL);
    if ( v18
      || (v19 = *(unsigned int *)(*(_QWORD *)(*((_QWORD *)a1 + 2) + 432LL) + 1108LL), (_DWORD)v19)
      && (SolidBrush = GreCreateSolidBrush(v19), (v18 = SolidBrush) != 0) )
    {
      if ( v18 <= 0x1F )
      {
        v18 = *(_QWORD *)(gpsi + 8 * v18 + 4688);
      }
      GreExcludeClipRect(ghdcMem2, -a6, -a7, a4->bmWidth - a6, a4->bmHeight - a7);
      v29.left = 0;
      v29.top = 0;
      v29.right = a5->bmWidth;
      v29.bottom = a5->bmHeight;
      FillRect(ghdcMem2, &v29, (HBRUSH)v18);
      GreExtSelectClipRgnInternal(ghdcMem2, 0LL, 5u, 1);
      if ( SolidBrush )
      {
        GreDeleteObject(SolidBrush);
      }
    }
  }
  if ( v14 )
  {
    GreConvertRedirectionToMemDC(ghdcMem2, v28);
  }
  GreSelectBitmap(ghdcMem, v12);
  GreSelectBitmap(ghdcMem2, v13);
  return v17;
}
