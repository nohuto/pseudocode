/*
 * XREFs of _ScaleSystemMetricForDPIWithoutCache
 * Callers:
 *     ?CalculateContentRect@@YA?AUtagRECT@@PEBUtagWND@@PEAH@Z
 *     ?GetResizeBorderWidthForDpiWithAppCompat2@@YAHIK@Z
 *     ?GetWindowFrameMetricForDpiWithCompatFlags2@@YAHHIK@Z
 *     _EnsureDpiDepSysMetCacheForPlateau
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetWindowBordersForDpiWithCompatFlags2
 *     NtUserScaleSystemMetricForDPIWithoutCache
 *     xxxCalcClientRect
 * Callees:
 *     _ScaleSystemMetricForDPIWithoutCache
 *     GetCursorSizeFromIndex
 *     GetDpiDependentMetric
 *     GetDPIMETRICSForDpi
 *     GetDPIServerInfoForDpi
 *     UserSetLastError
 */

__int64 __fastcall ScaleSystemMetricForDPIWithoutCache(int a1, unsigned int a2)
{
  int v4; // ebp
  int v5; // ecx
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx
  __int64 v9; // rax
  INT v10; // edi
  __int64 v11; // rcx
  int v12; // eax
  int v13; // edi
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // eax
  __int64 v19; // rcx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  INT DpiDependentMetric; // eax
  int v25; // ebx
  int v26; // ebx
  int v27; // ebx
  int v28; // ebx
  int v29; // edi
  int v30; // ebx
  int v31; // ebx
  int v32; // ebx
  int v33; // ebx
  int v34; // ebx
  int v35; // ebx
  __int64 v36; // rcx
  struct HOBJ__ **DPIMETRICSForDpi; // rax
  int v38; // ebx
  __int64 v39; // rcx
  __int64 v40; // rcx
  int v41; // ebx
  int v42; // ebx
  int v43; // eax

  if ( (unsigned int)a1 <= 0x1D )
  {
    v4 = 0;
    if ( (int)a2 > 0 )
    {
      if ( a1 <= 16 )
      {
        if ( a1 != 16 )
        {
          v5 = a1 - 2;
          if ( v5 )
          {
            v6 = v5 - 5;
            if ( !v6 || (v7 = v6 - 1) == 0 )
            {
              if ( a2 >= 0x90 )
              {
                if ( a2 >= 0xC0 )
                {
                  if ( a2 >= 0x120 )
                  {
                    v4 = 4 - (a2 < 0x180);
                  }
                  else
                  {
                    v4 = 2;
                  }
                }
                else
                {
                  v4 = 1;
                }
              }
              return (unsigned int)GetCursorSizeFromIndex(v4);
            }
            v8 = v7 - 1;
            if ( v8 )
            {
              if ( (unsigned int)(v8 - 5) <= 1 )
              {
                v9 = Get96DpiServerInfo();
                return (unsigned int)(EngMulDiv(*(_DWORD *)(v9 + 4), a2, 96) + 3);
              }
              goto LABEL_27;
            }
            v11 = 26LL;
          }
          else
          {
            v11 = 13LL;
          }
LABEL_12:
          v12 = ScaleSystemMetricForDPIWithoutCache(v11);
          v13 = 1;
          return (unsigned int)(v12 + v13);
        }
        v15 = 2 * *(_DWORD *)(GetDPIServerInfoForDpi(a2) + 16);
        v16 = ScaleSystemMetricForDPIWithoutCache(29LL) + v15;
        v17 = 2 * (ScaleSystemMetricForDPIWithoutCache(14LL) + v16);
        v18 = ScaleSystemMetricForDPIWithoutCache(12LL);
        v19 = 13LL;
        v13 = v18 + 4 + v17 + 2 * v18;
LABEL_72:
        v12 = ScaleSystemMetricForDPIWithoutCache(v19);
        return (unsigned int)(v12 + v13);
      }
      v20 = a1 - 17;
      if ( !v20 )
      {
        v42 = ScaleSystemMetricForDPIWithoutCache(29LL);
        v43 = ScaleSystemMetricForDPIWithoutCache(15LL);
        v19 = 2LL;
        v13 = 2 * (v43 + v42);
        goto LABEL_72;
      }
      v21 = v20 - 3;
      if ( v21 )
      {
        v22 = v21 - 1;
        if ( v22 )
        {
          v23 = v22 - 1;
          if ( v23 )
          {
            if ( (unsigned int)(v23 - 5) < 2 )
            {
              DPIMETRICSForDpi = GetDPIMETRICSForDpi(a2);
              return (unsigned int)(((*((_DWORD *)DPIMETRICSForDpi + 5) + *((_DWORD *)DPIMETRICSForDpi + 3) + 1) & 0xFFFE)
                                  - 1);
            }
LABEL_27:
            DpiDependentMetric = GetDpiDependentMetric((unsigned int)a1, 96LL);
            v10 = EngMulDiv(DpiDependentMetric, a2, 96);
            if ( a1 <= 13 )
            {
              if ( a1 != 13 )
              {
                if ( a1 )
                {
                  v25 = a1 - 1;
                  if ( v25 )
                  {
                    v26 = v25 - 2;
                    if ( v26 )
                    {
                      v27 = v26 - 1;
                      if ( v27 )
                      {
                        v28 = v27 - 6;
                        if ( v28 )
                        {
                          if ( (unsigned int)(v28 - 1) > 1 )
                          {
                            return (unsigned int)v10;
                          }
                        }
                      }
                    }
                  }
                }
                goto LABEL_35;
              }
              if ( v10 > *(_DWORD *)(GetDPIServerInfoForDpi(a2) + 20) + 2 )
              {
                return (unsigned int)v10;
              }
              v29 = *(_DWORD *)(GetDPIServerInfoForDpi(a2) + 20);
              return (unsigned int)(v29 + 2);
            }
            v30 = a1 - 18;
            if ( v30 )
            {
              v31 = v30 - 1;
              if ( v31 )
              {
                v32 = v31 - 4;
                if ( v32 )
                {
                  v33 = v32 - 1;
                  if ( !v33 )
                  {
                    if ( v10 > *((_DWORD *)GetDPIMETRICSForDpi(a2) + 11) + 2 )
                    {
                      return (unsigned int)v10;
                    }
                    v29 = *((_DWORD *)GetDPIMETRICSForDpi(a2) + 11);
                    return (unsigned int)(v29 + 2);
                  }
                  v34 = v33 - 1;
                  if ( v34 )
                  {
                    v35 = v34 - 1;
                    if ( v35 )
                    {
                      if ( v35 == 3 )
                      {
                        if ( v10 >= 100 )
                        {
                          return 100;
                        }
                        else if ( v10 <= 0 )
                        {
                          return 0;
                        }
                      }
                    }
                    else if ( v10 <= *((_DWORD *)GetDPIMETRICSForDpi(a2) + 7) )
                    {
                      return (unsigned int)*((_DWORD *)GetDPIMETRICSForDpi(a2) + 7);
                    }
                    return (unsigned int)v10;
                  }
                }
LABEL_35:
                if ( v10 <= 8 )
                {
                  return 8;
                }
                return (unsigned int)v10;
              }
              if ( v10 > (int)ScaleSystemMetricForDPIWithoutCache(6LL) )
              {
                return (unsigned int)v10;
              }
              v36 = 6LL;
            }
            else
            {
              if ( v10 > (int)ScaleSystemMetricForDPIWithoutCache(5LL) )
              {
                return (unsigned int)v10;
              }
              v36 = 5LL;
            }
            return (unsigned int)ScaleSystemMetricForDPIWithoutCache(v36);
          }
          v11 = 24LL;
          goto LABEL_12;
        }
        v38 = ScaleSystemMetricForDPIWithoutCache(13LL) - 2;
        if ( v38 < (int)ScaleSystemMetricForDPIWithoutCache(6LL) / 2 )
        {
          v39 = 13LL;
          return (unsigned int)(ScaleSystemMetricForDPIWithoutCache(v39) - 2);
        }
        v40 = 6LL;
      }
      else
      {
        v41 = ScaleSystemMetricForDPIWithoutCache(12LL) - 2;
        if ( v41 < (int)ScaleSystemMetricForDPIWithoutCache(5LL) / 2 )
        {
          v39 = 12LL;
          return (unsigned int)(ScaleSystemMetricForDPIWithoutCache(v39) - 2);
        }
        v40 = 5LL;
      }
      return (unsigned int)((int)ScaleSystemMetricForDPIWithoutCache(v40) / 2);
    }
  }
  UserSetLastError(87);
  return 0LL;
}
