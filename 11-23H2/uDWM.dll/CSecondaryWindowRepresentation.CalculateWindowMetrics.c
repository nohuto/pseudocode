/*
 * XREFs of ?CalculateWindowMetrics@CSecondaryWindowRepresentation@@AEAA_NPEAUtagSIZE@@PEAU_MARGINS@@@Z
 * Callers:
 *     ?OnMarginsOrSizeUpdated@CSecondaryWindowRepresentation@@QEAAXXZ
 * Callees:
 *     ?GetFrameMargins@CTopLevelWindow@@QEBAXPEAU_MARGINS@@@Z
 *     ?IsImmersiveWindow@CWindowData@@QEBA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_NonClientAreaThumbnails@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     __security_check_cookie
 */

char __fastcall CSecondaryWindowRepresentation::CalculateWindowMetrics(
        CSecondaryWindowRepresentation *this,
        struct tagSIZE *a2,
        struct _MARGINS *a3,
        int *a4)
{
  CWindowData *v4; // rbx
  LONG v5; // r14d
  struct _MARGINS *v6; // rsi
  __int64 v7; // r8
  CWindowData *v10; // rdi
  __int64 v11; // r12
  __int64 v12; // rbx
  _QWORD *v13; // rsi
  __int64 v14; // r15
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  _RTL_GENERIC_TABLE *v18; // rcx
  _QWORD *v19; // rax
  LONG v20; // eax
  LONG v21; // eax
  int v22; // r8d
  unsigned __int32 v23; // edx
  int v24; // ecx
  __int64 v26; // rdi
  LONG v27; // eax
  __int128 v28; // xmm0
  HMONITOR v29; // rax
  LONG v30; // eax
  PVOID RestartKey; // [rsp+28h] [rbp-D0h] BYREF
  _QWORD Buffer[2]; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v34; // [rsp+40h] [rbp-B8h]
  __int128 v35; // [rsp+50h] [rbp-A8h]
  __int128 v36; // [rsp+60h] [rbp-98h]
  __int64 v37; // [rsp+70h] [rbp-88h]
  char v38; // [rsp+78h] [rbp-80h]
  tagMONITORINFO mi; // [rsp+90h] [rbp-68h] BYREF

  v4 = (CWindowData *)*((_QWORD *)this + 8);
  v5 = 0;
  v6 = a3;
  v7 = *((unsigned int *)this + 18);
  v10 = 0LL;
  if ( (_DWORD)v7 == 1 )
  {
    goto LABEL_2;
  }
  v7 = (unsigned int)(v7 - 2);
  if ( !(_DWORD)v7 )
  {
    v26 = *((_QWORD *)v4 + 60);
    if ( v26 )
    {
      v10 = *(CWindowData **)(v26 + 32);
      goto LABEL_3;
    }
LABEL_2:
    v10 = v4;
    goto LABEL_3;
  }
  if ( (_DWORD)v7 == 1 )
  {
    if ( CWindowData::IsImmersiveWindow(v4) )
    {
      goto LABEL_2;
    }
    v10 = *(CWindowData **)(*((_QWORD *)v4 + 61) + 80LL);
  }
LABEL_3:
  v11 = *((_QWORD *)v10 + 55);
  if ( v11 )
  {
    if ( (*((_DWORD *)this + 10) & 0x100) == 0 )
    {
      v12 = *((_QWORD *)v10 + 5);
      v13 = 0LL;
      RestartKey = 0LL;
      if ( v12 )
      {
        v14 = *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 54);
        v15 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)(v14 + 8), &RestartKey);
        if ( v15 )
        {
          while ( !v13 )
          {
            v16 = v15 + 10;
            v17 = (_QWORD *)v15[10];
            if ( v17 != v16 )
            {
              while ( v17[5] != v12 )
              {
                v17 = (_QWORD *)*v17;
                if ( v17 == v16 )
                {
                  goto LABEL_9;
                }
              }
              v13 = v17;
            }
LABEL_9:
            v15 = RtlEnumerateGenericTableWithoutSplaying((PRTL_GENERIC_TABLE)(v14 + 8), &RestartKey);
            if ( !v15 )
            {
              if ( !v13 )
              {
                goto LABEL_13;
              }
              break;
            }
          }
          Buffer[1] = 0LL;
          v34 = 0LL;
          v37 = -1LL;
          v18 = (_RTL_GENERIC_TABLE *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 54) + 8LL);
          Buffer[0] = v13[17];
          v38 = 0;
          v35 = 0LL;
          v36 = 0LL;
          v19 = RtlLookupElementGenericTable(v18, Buffer);
          if ( v19 )
          {
            if ( v12 == v19[8] )
            {
              v29 = MonitorFromWindow(0LL, 1u);
              mi.cbSize = 40;
              if ( GetMonitorInfoW(v29, &mi) )
              {
                v30 = mi.rcMonitor.right - mi.rcMonitor.left;
                if ( mi.rcMonitor.right - mi.rcMonitor.left < 0 )
                {
                  v30 = 0;
                }
                a2->cx = v30;
                if ( mi.rcMonitor.bottom - mi.rcMonitor.top >= 0 )
                {
                  v5 = mi.rcMonitor.bottom - mi.rcMonitor.top;
                }
                a2->cy = v5;
                *a3 = (struct _MARGINS)xmmword_180120560;
                return 1;
              }
            }
          }
        }
      }
LABEL_13:
      v6 = a3;
    }
    v20 = *((_DWORD *)v10 + 14) - *((_DWORD *)v10 + 12);
    if ( v20 < 0 )
    {
      v20 = 0;
    }
    a2->cx = v20;
    v21 = *((_DWORD *)v10 + 15) - *((_DWORD *)v10 + 13);
    if ( v21 < 0 )
    {
      v21 = 0;
    }
    a2->cy = v21;
    if ( (*((_BYTE *)this + 40) & 4) != 0
      || (wil::details::FeatureImpl<__WilFeatureTraits_Feature_NonClientAreaThumbnails>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_NonClientAreaThumbnails>::GetImpl'::`2'::impl,
            1u,
            v7,
            a4),
          *((_DWORD *)this + 18) == 3) )
    {
      if ( *((_QWORD *)this + 6) )
      {
        *v6 = *((struct _MARGINS *)v10 + 4);
        return 1;
      }
      v27 = *((_DWORD *)v10 + 56) - *((_DWORD *)v10 + 54);
      if ( v27 < 0 )
      {
        v27 = 0;
      }
      a2->cx = v27;
      if ( *((_DWORD *)v10 + 57) - *((_DWORD *)v10 + 55) >= 0 )
      {
        v5 = *((_DWORD *)v10 + 57) - *((_DWORD *)v10 + 55);
      }
      v28 = xmmword_180120560;
      a2->cy = v5;
      a2->cx = v27 - *((_DWORD *)v10 + 67) - *((_DWORD *)v10 + 66);
      a2->cy = v5 - *((_DWORD *)v10 + 69) - *((_DWORD *)v10 + 68);
    }
    else
    {
      if ( *((char *)this + 40) < 0 )
      {
        v22 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v11 + 660), 4)) - *(_DWORD *)(v11 + 696);
        v23 = _mm_srli_si128(*(__m128i *)(v11 + 660), 8).m128i_u32[0] - *(_DWORD *)(v11 + 700);
        v24 = _mm_cvtsi128_si32(_mm_srli_si128(*(__m128i *)(v11 + 660), 12)) - *(_DWORD *)(v11 + 704);
        v6->cxLeftWidth = *(_OWORD *)(v11 + 660) - *(_DWORD *)(v11 + 692);
        v6->cxRightWidth = v22;
        v6->cyTopHeight = v23;
        v6->cyBottomHeight = v24;
        return 1;
      }
      if ( (*(_BYTE *)(v11 + 248) & 4) == 0 )
      {
        CTopLevelWindow::GetFrameMargins((CTopLevelWindow *)v11, v6);
        return 1;
      }
      v28 = *(_OWORD *)(v11 + 676);
    }
    *v6 = (struct _MARGINS)v28;
    return 1;
  }
  return 0;
}
