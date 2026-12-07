/*
 * XREFs of ?_DrawPie@@YAXPEAVGraphics@Gdiplus@@PEBUtagRECT@@IIMPEBK@Z
 * Callers:
 *     DrawPie
 * Callees:
 *     ??0SolidBrush@Gdiplus@@QEAA@AEBVColor@1@@Z
 *     ?AddArc@GraphicsPath@Gdiplus@@QEAA?AW4Status@2@HHHHMM@Z
 *     ?FillEllipse@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHH@Z
 *     ?FillPie@Graphics@Gdiplus@@QEAA?AW4Status@2@PEBVBrush@2@HHHHMM@Z
 *     ?SetClip@Graphics@Gdiplus@@QEAA?AW4Status@2@AEBVRect@2@W4CombineMode@2@@Z
 *     ?SetColor@SolidBrush@Gdiplus@@QEAA?AW4Status@2@AEBVColor@2@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
void __fastcall _DrawPie(struct Gdiplus::Graphics *a1, const struct tagRECT *a2, int a3, int a4)
{
  int v8; // edi
  int v9; // esi
  int PathLastPoint; // eax
  int v11; // ecx
  LONG top; // edx
  int v13; // r8d
  int v14; // ecx
  LONG v15; // edx
  int v16; // r8d
  int v17; // ecx
  DWORD SysColor; // eax
  float v19; // xmm1_4
  float v20; // xmm2_4
  __int64 v21; // [rsp+28h] [rbp-89h]
  __int64 v22; // [rsp+28h] [rbp-89h]
  __int64 v23; // [rsp+30h] [rbp-81h]
  __int64 v24; // [rsp+30h] [rbp-81h]
  __int64 v25; // [rsp+38h] [rbp-79h]
  __int64 v26; // [rsp+40h] [rbp-71h]
  DWORD v27; // [rsp+48h] [rbp-69h] BYREF
  LONG left; // [rsp+4Ch] [rbp-65h] BYREF
  LONG v29; // [rsp+50h] [rbp-61h]
  int v30; // [rsp+54h] [rbp-5Dh]
  int v31; // [rsp+58h] [rbp-59h]
  char v32[8]; // [rsp+60h] [rbp-51h] BYREF
  __int64 v33; // [rsp+68h] [rbp-49h]
  float v34[2]; // [rsp+78h] [rbp-39h] BYREF
  __int64 v35; // [rsp+80h] [rbp-31h] BYREF
  int Path; // [rsp+88h] [rbp-29h]

  v27 = -16777216;
  Gdiplus::SolidBrush::SolidBrush((Gdiplus::SolidBrush *)v32, (const struct Gdiplus::Color *)&v27);
  v8 = a2->bottom - a4 - a2->top - 1;
  v9 = a2->right - a2->left - 1;
  if ( (unsigned int)a3 > 0x1F4 )
  {
    v27 = -15511443;
    Gdiplus::SolidBrush::SetColor((__int64)v32, &v27);
    v35 = 0LL;
    Path = GdipCreatePath(0LL, (__int64)&v35);
    *(float *)&v25 = (float)((float)((float)a3 * 360.0) / 1000.0) - 180.0;
    LODWORD(v23) = 0;
    LODWORD(v21) = v8;
    Gdiplus::GraphicsPath::AddArc(
      (__int64)&v35,
      (unsigned int)a2->left,
      (unsigned int)(a4 + a2->top),
      (unsigned int)v9,
      v21,
      v23,
      v25);
    v34[1] = 0.0;
    v34[0] = 0.0;
    PathLastPoint = GdipGetPathLastPoint(v35, (__int64)v34);
    v11 = Path;
    if ( PathLastPoint )
    {
      v11 = PathLastPoint;
    }
    Path = v11;
    top = a2->top;
    v13 = a2->bottom - top;
    v14 = a2->right - (int)v34[0];
    left = (int)v34[0];
    v29 = top;
    v30 = v14;
    v31 = v13;
    Gdiplus::Graphics::SetClip((__int64)a1, (unsigned int *)&left);
    LODWORD(v24) = v8;
    LODWORD(v22) = v9;
    Gdiplus::Graphics::FillEllipse(
      (__int64)a1,
      (__int64)v32,
      (unsigned int)a2->left,
      (unsigned int)(a4 + a2->top),
      v22,
      v24);
    v15 = a2->top;
    v16 = a2->bottom - v15;
    v17 = a2->right - a2->left;
    left = a2->left;
    v29 = v15;
    v30 = v17;
    v31 = v16;
    Gdiplus::Graphics::SetClip((__int64)a1, (unsigned int *)&left);
    GdipDeletePath(v35);
  }
  if ( (unsigned int)a3 < 0x3E8 )
  {
    v27 = -5460820;
    Gdiplus::SolidBrush::SetColor((__int64)v32, &v27);
    LODWORD(v23) = v8;
    LODWORD(v21) = v9;
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v32, (unsigned int)a2->left, (unsigned int)a2->top, v21, v23);
  }
  v27 = -14245670;
  Gdiplus::SolidBrush::SetColor((__int64)v32, &v27);
  if ( a3 == 1000 )
  {
    LODWORD(v23) = v8;
    LODWORD(v21) = v9;
    Gdiplus::Graphics::FillEllipse((__int64)a1, (__int64)v32, (unsigned int)a2->left, (unsigned int)a2->top, v21, v23);
  }
  else if ( a3 )
  {
    *(float *)&v26 = (float)((float)a3 * 360.0) / 1000.0;
    *(float *)&v25 = FLOAT_180_0;
    LODWORD(v23) = v8;
    LODWORD(v21) = v9;
    Gdiplus::Graphics::FillPie(
      (__int64)a1,
      (__int64)v32,
      (unsigned int)a2->left,
      (unsigned int)a2->top,
      v21,
      v23,
      v25,
      v26);
  }
  SysColor = GetSysColor(5);
  v27 = BYTE2(SysColor) | ((BYTE1(SysColor) | ((SysColor | 0xFFFFFF00) << 8)) << 8);
  Gdiplus::SolidBrush::SetColor((__int64)v32, &v27);
  v19 = (float)v8 * 0.19999999;
  v20 = (float)v9 * 0.19999999;
  LODWORD(v23) = v8 - (int)(float)(v19 + v19);
  LODWORD(v21) = v9 - (int)(float)(v20 + v20);
  Gdiplus::Graphics::FillEllipse(
    (__int64)a1,
    (__int64)v32,
    (unsigned int)(int)(float)((float)a2->left + v20),
    (unsigned int)(int)(float)((float)a2->top + v19),
    v21,
    v23);
  GdipDeleteBrush(v33);
}
