/*
 * XREFs of ?_DrawScannerLight@COperationStatusTileRateChart@@AEAAXPEAUHDC__@@HH@Z
 * Callers:
 *     ?_DrawIndeterminateOverlay@COperationStatusTileRateChart@@AEAAXQEBUtagPAINTSTRUCT@@HHH@Z
 * Callees:
 *     ??0Graphics@Gdiplus@@QEAA@PEAUHDC__@@@Z
 *     ??0LinearGradientBrush@Gdiplus@@QEAA@AEBVRect@1@AEBVColor@1@1W4LinearGradientMode@1@@Z
 *     ?FillRectangle@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall COperationStatusTileRateChart::_DrawScannerLight(
        COperationStatusTileRateChart *this,
        __int64 a2,
        int a3,
        int a4)
{
  int v7; // eax
  int v8; // r14d
  int v9; // esi
  int v10; // edi
  int v11; // r12d
  ULONGLONG TickCount64; // rax
  __int64 v13; // rcx
  double v14; // xmm0_8
  double v15; // xmm1_8
  int v16; // r9d
  int v17; // r15d
  int v18; // r8d
  int v19; // ecx
  int v20; // edx
  int v21; // edx
  unsigned int v22; // edi
  int v23; // ebx
  int v24; // ebx
  int v25; // r14d
  int v26; // r14d
  int v27; // eax
  int v28; // edx
  int v29; // ebx
  unsigned int v30; // edi
  int v31; // ebx
  int v32; // eax
  int v33; // edx
  __int64 v34; // [rsp+20h] [rbp-60h]
  __int64 v35; // [rsp+28h] [rbp-58h]
  int v36; // [rsp+30h] [rbp-50h] BYREF
  int v37; // [rsp+34h] [rbp-4Ch]
  char v38[8]; // [rsp+38h] [rbp-48h] BYREF
  __int64 v39; // [rsp+40h] [rbp-40h]
  int v40; // [rsp+48h] [rbp-38h]
  __int64 v41; // [rsp+50h] [rbp-30h] BYREF
  int v42; // [rsp+58h] [rbp-28h]
  int v43; // [rsp+60h] [rbp-20h] BYREF
  int v44; // [rsp+68h] [rbp-18h] BYREF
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
      {
        v14 = (double)(int)(v13 & 1 | ((unsigned __int64)v13 >> 1))
            + (double)(int)(v13 & 1 | ((unsigned __int64)v13 >> 1));
      }
      else
      {
        v14 = (double)(int)v13;
      }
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
        v36 = v20 | ((v19 | ((v18 | 0x2600) << 8)) << 8);
        v43 = v20 | ((v19 | (v18 << 8)) << 8);
        v21 = v8 + v9;
        v37 = v8 + v9;
        v22 = v16;
        if ( v16 <= v9 )
        {
          v22 = v9;
        }
        v23 = v17;
        if ( v17 >= v21 )
        {
          v23 = v8 + v9;
        }
        v24 = v23 - v22;
        v25 = a4;
        if ( a4 >= a4 - 2 )
        {
          v25 = a4 - 2;
        }
        v26 = v25 - 7;
        if ( v24 > 0 && v26 > 0 )
        {
          v44 = v16;
          v45 = 0;
          v46 = v11;
          v47 = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush(
            (__int64)v38,
            (__int64)&v44,
            (unsigned int *)&v43,
            (unsigned int *)&v36);
          v27 = GdipSetLineWrapMode(v39, 3LL);
          v28 = v40;
          if ( v27 )
          {
            v28 = v27;
          }
          v40 = v28;
          LODWORD(v35) = v26;
          LODWORD(v34) = v24;
          Gdiplus::Graphics::FillRectangle((__int64)&v41, (__int64)v38, v22, 7LL, v34, v35);
          GdipDeleteBrush(v39);
          v21 = v37;
        }
        v29 = v17 + v11;
        v30 = v17;
        if ( v17 <= v9 )
        {
          v30 = v9;
        }
        if ( v29 >= v21 )
        {
          v29 = v21;
        }
        v31 = v29 - v30;
        if ( v31 > 0 && v26 > 0 )
        {
          v44 = v17;
          v45 = 0;
          v46 = v11;
          v47 = a4;
          Gdiplus::LinearGradientBrush::LinearGradientBrush(
            (__int64)v38,
            (__int64)&v44,
            (unsigned int *)&v36,
            (unsigned int *)&v43);
          v32 = GdipSetLineWrapMode(v39, 3LL);
          v33 = v40;
          if ( v32 )
          {
            v33 = v32;
          }
          v40 = v33;
          LODWORD(v35) = v26;
          LODWORD(v34) = v31;
          Gdiplus::Graphics::FillRectangle((__int64)&v41, (__int64)v38, v30, 7LL, v34, v35);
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
