/*
 * XREFs of ?UpdateMarginsDependentOnStyle@CTopLevelWindow@@AEAA_NXZ
 * Callers:
 *     ?ValidateVisual@CTopLevelWindow@@UEAAJXZ
 * Callees:
 *     ?GetMetricsForCaptionBar@CWindowData@@QEBAHH_N@Z
 *     ?SetClipMargins@CAtlasedRectsVisual@@QEAAJPEBU_MARGINS@@@Z
 *     ?SetMargin@@YA_NPEAU_MARGINS@@HHHHPEBU1@@Z
 *     ?UpdateClientAreaMaximizedClip@CTopLevelWindow@@AEAAJXZ
 *     __security_check_cookie
 *     _o_ceil_0
 *     floor
 *     IsOpenThemeDataPresent
 */

__int64 __fastcall CTopLevelWindow::UpdateMarginsDependentOnStyle(CTopLevelWindow *this)
{
  __int64 v1; // r14
  const struct _MARGINS *v2; // rdi
  int v3; // esi
  char v5; // al
  char v6; // si
  int v7; // r8d
  char v8; // r15
  int v9; // ecx
  int v10; // r10d
  int v11; // edx
  unsigned __int8 v12; // si
  __int64 v14; // rcx
  int v15; // esi
  int MetricsForCaptionBar; // eax
  double v17; // xmm6_8
  __int64 v18; // rcx
  double v19; // xmm0_8
  int v20; // r15d
  double v21; // xmm0_8
  int v22; // r12d
  int v23; // edx
  int v24; // r13d
  int v25; // ecx
  int v26; // eax
  int v27; // r12d
  int v28; // eax
  int v29; // r13d
  int v30; // eax
  __int64 v31; // rcx
  int v32; // eax
  int v33; // eax
  HMONITOR v34; // rax
  int v35; // r9d
  CAtlasedRectsVisual *v36; // rcx
  char v37; // al
  int v38[4]; // [rsp+38h] [rbp-69h]
  int v39; // [rsp+4Ch] [rbp-55h]
  RECT rcWork; // [rsp+58h] [rbp-49h]
  RECT rc; // [rsp+68h] [rbp-39h] BYREF
  tagMONITORINFO mi; // [rsp+78h] [rbp-29h] BYREF

  v1 = *((_QWORD *)this + 94);
  v2 = 0LL;
  v3 = *((_DWORD *)this + 156);
  if ( IsOpenThemeDataPresent()
    && (v3 & 6) != 0
    && *(_DWORD *)(v1 + 64) >= CTopLevelWindow::s_marMinInflationThickness.cxLeftWidth
    && *(_DWORD *)(v1 + 68) >= dword_18014843C
    && *(_DWORD *)(v1 + 72) >= dword_180148440
    && *(_DWORD *)(v1 + 76) >= dword_180148444
    && (*(_DWORD *)(v1 + 120) & 0x800000) == 0
    && GetSystemMetricsForDpi(92, *(_DWORD *)(v1 + 348)) > 0 )
  {
    v15 = 0;
    if ( (*(_BYTE *)(v1 + 118) & 0xC0) == 0xC0 )
    {
      if ( *(char *)(v1 + 120) < 0 )
      {
        MetricsForCaptionBar = CWindowData::GetMetricsForCaptionBar((CWindowData *)v1, 51, 0);
      }
      else
      {
        MetricsForCaptionBar = GetSystemMetricsForDpi(4, *(_DWORD *)(v1 + 348));
      }
      v15 = MetricsForCaptionBar;
    }
    v17 = *((double *)CDesktopManager::s_pDesktopManagerInstance + 53);
    if ( v17 < 0.0 )
    {
      v19 = v17 - 0.5;
      o_ceil_0(v14);
    }
    else
    {
      v19 = floor(v17 + 0.5);
    }
    v20 = (int)v19;
    if ( v17 < 0.0 )
    {
      v21 = v17 - 0.5;
      o_ceil_0(v18);
    }
    else
    {
      v21 = floor(v17 + 0.5);
    }
    v22 = *(_DWORD *)(v1 + 64);
    v23 = v15 + v20;
    v24 = *(_DWORD *)(v1 + 68);
    v25 = (int)v21;
    v26 = (int)v21;
    if ( v22 > (int)v21 )
    {
      v26 = *(_DWORD *)(v1 + 64);
    }
    v27 = v22 - v26;
    v28 = *(_DWORD *)(v1 + 72);
    if ( v24 > v25 )
    {
      v25 = *(_DWORD *)(v1 + 68);
    }
    v29 = v24 - v25;
    if ( v28 > v23 )
    {
      v23 = *(_DWORD *)(v1 + 72);
    }
    v39 = v28 - v23;
    v30 = *(_DWORD *)(v1 + 76);
    if ( v30 > v20 )
    {
      v20 = *(_DWORD *)(v1 + 76);
    }
    v5 = SetMargin(
           (struct _MARGINS *)((char *)this + 660),
           v27,
           v29,
           v39,
           v30 - v20,
           (const struct _MARGINS *)((char *)this + 644));
  }
  else
  {
    v5 = SetMargin((struct _MARGINS *)((char *)this + 660), 0, 0, 0, 0, (const struct _MARGINS *)((char *)this + 644));
  }
  v6 = v5;
  if ( (*((_DWORD *)this + 156) & 0x200020) != 0 )
  {
    v31 = *((_QWORD *)this + 94);
    rc = *(RECT *)(v31 + 48);
    v32 = *(_DWORD *)(v31 + 224) - *(_DWORD *)(v31 + 216);
    if ( v32 < 0 )
    {
      v32 = 0;
    }
    rc.right = rc.left + (int)((double)v32 * *(double *)(v31 + 336));
    v33 = *(_DWORD *)(v31 + 228) - *(_DWORD *)(v31 + 220);
    if ( v33 < 0 )
    {
      v33 = 0;
    }
    rc.bottom = rc.top + (int)((double)v33 * *(double *)(v31 + 336));
    v34 = MonitorFromRect(&rc, 0);
    if ( v34 && (mi.cbSize = 40, GetMonitorInfoW(v34, &mi)) )
    {
      rcWork = mi.rcWork;
    }
    else
    {
      rcWork = rc;
    }
    v11 = rcWork.left - rc.left;
    if ( rcWork.left - rc.left < 0 )
    {
      v11 = 0;
    }
    v10 = rc.right - rcWork.right;
    v38[0] = v11;
    if ( rc.right - rcWork.right < 0 )
    {
      v10 = 0;
      v38[1] = 0;
    }
    else
    {
      v38[1] = rc.right - rcWork.right;
    }
    v9 = rcWork.top - rc.top;
    if ( rcWork.top - rc.top < 0 )
    {
      v9 = 0;
    }
    v7 = rc.bottom - rcWork.bottom;
    v38[2] = v9;
    if ( rc.bottom - rcWork.bottom < 0 )
    {
      v7 = 0;
      v38[3] = 0;
    }
    else
    {
      v38[3] = rc.bottom - rcWork.bottom;
    }
    v35 = *(_DWORD *)(v1 + 112);
    if ( v11 > v35 - *((_DWORD *)this + 165) )
    {
      v11 = 0;
      v38[0] = 0;
    }
    if ( v10 > v35 - *((_DWORD *)this + 166) )
    {
      v10 = 0;
      v38[1] = 0;
    }
    if ( v9 > v35 - *((_DWORD *)this + 167) )
    {
      v9 = 0;
      v38[2] = 0;
    }
    if ( v7 > v35 - *((_DWORD *)this + 168) )
    {
      v7 = 0;
      v38[3] = 0;
    }
    v8 = 1;
    *(_OWORD *)(*((_QWORD *)this + 94) + 300LL) = *(_OWORD *)v38;
  }
  else
  {
    v7 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
  }
  v12 = SetMargin((struct _MARGINS *)((char *)this + 676), v11, v10, v9, v7, 0LL) | v6;
  if ( v8 || (*((_BYTE *)this + 248) & 4) != 0 )
  {
    v36 = (CAtlasedRectsVisual *)*((_QWORD *)this + 38);
    v37 = (4 * v8) | *((_BYTE *)this + 248) & 0xFB;
    *((_BYTE *)this + 248) = v37;
    if ( (v37 & 4) != 0 )
    {
      v2 = (const struct _MARGINS *)((char *)this + 676);
    }
    CAtlasedRectsVisual::SetClipMargins(v36, v2);
    CTopLevelWindow::UpdateClientAreaMaximizedClip(this);
  }
  return v12;
}
