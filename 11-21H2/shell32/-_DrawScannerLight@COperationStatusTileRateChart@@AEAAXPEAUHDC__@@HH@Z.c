/*
 * XREFs of ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z @ 0x180378F1C
 * Callers:
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z @ 0x180378D08 (-_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z.c)
 * Callees:
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x180060308 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z @ 0x18031D140 (--0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z.c)
 *     ?FillRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z @ 0x18031E8C0 (-FillRectangle@Graphics@Gdiplus@@QEAA-AW4Status@2@PEBVBrush@2@HHHH@Z.c)
 *     ??0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z @ 0x18036D724 (--0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTileRateChart::_DrawScannerLight(
        COperationStatusTileRateChart *this,
        HDC a2,
        int a3,
        int a4)
{
  int v7; // eax
  int v8; // r13d
  int v9; // edi
  int v10; // r14d
  int v11; // r12d
  ULONGLONG TickCount64; // rax
  __int64 v13; // rcx
  double v14; // xmm0_8
  double v15; // xmm1_8
  signed int v16; // r9d
  int v17; // r15d
  int v18; // r8d
  int v19; // ecx
  int v20; // edx
  int v21; // r13d
  int v22; // ecx
  unsigned int v23; // eax
  int v24; // r14d
  int v25; // r14d
  int v26; // ebx
  int v27; // ebx
  int v28; // eax
  int v29; // edx
  int v30; // ebx
  int v31; // r14d
  int v32; // ebx
  int v33; // edi
  int v34; // edi
  int v35; // eax
  int v36; // edx
  unsigned int v37[2]; // [rsp+30h] [rbp-50h] BYREF
  char v38[8]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v39; // [rsp+40h] [rbp-40h]
  int v40; // [rsp+48h] [rbp-38h]
  __int64 v41; // [rsp+50h] [rbp-30h] BYREF
  int v42; // [rsp+58h] [rbp-28h]
  int v43; // [rsp+60h] [rbp-20h] BYREF
  signed int v44; // [rsp+68h] [rbp-18h] BYREF
  int v45; // [rsp+6Ch] [rbp-14h]
  int v46; // [rsp+70h] [rbp-10h]
  int v47; // [rsp+74h] [rbp-Ch]

  Gdiplus::Graphics::Graphics((Gdiplus::Graphics *)&v41, a2);
  v7 = v42;
  v42 = 0;
  if ( !v7 )
  {
    v8 = a3 - 4;
    v9 = 2 - (*((_BYTE *)this + 32) != 0);
    v43 = 126;
    SHLogicalToPhysicalDPI(*((HWND *)this + 3), &v43, 0LL);
    v10 = v43;
    v11 = v43 / 2;
    if ( *((double *)this + 255) >= 0.0 )
    {
      TickCount64 = GetTickCount64();
      v13 = TickCount64 - *((_QWORD *)this + 256);
      *((_QWORD *)this + 256) = TickCount64;
      if ( v13 < 0 )
        v14 = (double)(int)(v13 & 1 | ((unsigned __int64)v13 >> 1))
            + (double)(int)(v13 & 1 | ((unsigned __int64)v13 >> 1));
      else
        v14 = (double)(int)v13;
      v15 = fmin(3.0, v14 / 22.0) * 14.66666666666667 + *((double *)this + 255);
      *((double *)this + 255) = v15;
      if ( (double)(1000 * v10) / (double)v8 + 1000.0 < v15 )
      {
        *((_QWORD *)this + 255) = 0xBFF0000000000000uLL;
        *((_QWORD *)this + 256) = 0LL;
      }
      else
      {
        v43 = (int)((double)v8 * v15 / 1000.0 + 0.5);
        SHLogicalToPhysicalDPI(*((HWND *)this + 3), &v43, 0LL);
        v16 = v43 - v10;
        v17 = v43 - v10 + v11;
        v18 = *((unsigned __int8 *)this + 2056);
        v19 = *((unsigned __int8 *)this + 2057);
        v20 = *((unsigned __int8 *)this + 2058);
        v37[0] = v20 | ((v19 | ((v18 | 0x2600) << 8)) << 8);
        v43 = v20 | ((v19 | (v18 << 8)) << 8);
        v21 = v9 + v8;
        v22 = a4 - 2;
        v23 = v16;
        if ( v16 <= v9 )
          v23 = v9;
        v37[1] = v23;
        v24 = v17;
        if ( v17 >= v21 )
          v24 = v21;
        v25 = v24 - v23;
        v26 = a4;
        if ( a4 >= v22 )
          v26 = a4 - 2;
        v27 = v26 - 7;
        if ( v25 > 0 && v27 > 0 )
        {
          v44 = v16;
          v45 = 0;
          v46 = v11;
          v47 = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush((__int64)v38, (__int64)&v44, (unsigned int *)&v43, v37);
          v28 = GdipSetLineWrapMode(v39, 3LL);
          v29 = v40;
          if ( v28 )
            v29 = v28;
          v40 = v29;
          Gdiplus::Graphics::FillRectangle((__int64)&v41, (__int64)v38);
          GdipDeleteBrush(v39);
          v22 = a4 - 2;
        }
        v30 = v17 + v11;
        v31 = v17;
        if ( v17 <= v9 )
          v31 = v9;
        if ( v30 >= v21 )
          v30 = v21;
        v32 = v30 - v31;
        v33 = a4;
        if ( a4 >= v22 )
          v33 = v22;
        v34 = v33 - 7;
        if ( v32 > 0 && v34 > 0 )
        {
          v44 = v17;
          v45 = 0;
          v46 = v11;
          v47 = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush((__int64)v38, (__int64)&v44, v37, (unsigned int *)&v43);
          v35 = GdipSetLineWrapMode(v39, 3LL);
          v36 = v40;
          if ( v35 )
            v36 = v35;
          v40 = v36;
          Gdiplus::Graphics::FillRectangle((__int64)&v41, (__int64)v38);
          GdipDeleteBrush(v39);
        }
      }
    }
    else
    {
      *((_QWORD *)this + 255) = 0LL;
      *((_QWORD *)this + 256) = GetTickCount64();
    }
  }
  GdipDeleteGraphics(v41);
}
