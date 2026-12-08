/*
 * XREFs of ?DetermineDefaultSnapRegionRect@SnapLayoutHelpers@@YA?AUCRect@Geometry@@W4SnapRegion@@AEBU23@@Z
 * Callers:
 *     ?CalculateSnapRegion@DefaultSnapLayout@@UEAA?AUCalculatedSnapRegion@@PEAUISnappedWindow@@AEBUSnapRegionCalculationMonitorData@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?CalculateSnapRegion@TopBottomSnapLayout@@UEAA?AUCalculatedSnapRegion@@PEAUISnappedWindow@@AEBUSnapRegionCalculationMonitorData@@AEBUSnapRegionCalculationArgs@@@Z
 *     ?DetermineRectForSnapAction@HotkeyHandler@@AEBA?AUCRect@Geometry@@PEAUISnappedWindow@@PEAUIImmersiveMonitor@@W4SnapAction@1@AEBU23@I@Z
 *     ?GetSnapRectForDesktopMode@SnapServiceProvider@@AEAAJPEAUIApplicationView@@W4SNAP_LOCATION@@PEAUCRect@Geometry@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapLayoutHelpers::DetermineDefaultSnapRegionRect(RECT *a1, int a2, int *a3)
{
  float v3; // xmm2_4
  float *v4; // rax
  float v5; // xmm3_4
  LONG v7; // eax
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // ecx
  int v13; // edx
  int v14; // ecx
  LONG v15; // eax

  v3 = FLOAT_N1_0;
  v4 = (float *)&unk_1808A3ED0;
  v5 = FLOAT_N1_0;
  while ( *(_DWORD *)v4 != a2 )
  {
    v4 += 3;
    if ( v4 == (float *)"pcshell\\twinui\\snapcomponent\\lib\\snapmigrationhandler.cpp" )
    {
      goto LABEL_6;
    }
  }
  v3 = v4[1];
  v5 = v4[2];
LABEL_6:
  *a1 = *(RECT *)a3;
  if ( a2 > 6 )
  {
    v8 = a2 - 7;
    if ( !v8 )
    {
      a1->right = (int)(float)((float)((float)(a3[2] - *a3) * v3) + (float)*a3);
      goto LABEL_30;
    }
    v9 = v8 - 1;
    if ( v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        if ( v10 != 1 )
        {
          return (__int64)a1;
        }
        v11 = a3[1];
        v12 = (int)(float)((float)(a3[3] - v11) * v5);
        a1->top = v11 + v12;
        v7 = v12 + v11 + v12;
        goto LABEL_20;
      }
      v13 = *a3;
      v14 = (int)(float)((float)(a3[2] - *a3) * v3);
      a1->left = *a3 + v14;
      v15 = v14 + v13 + v14;
    }
    else
    {
      v15 = (int)(float)((float)((float)(a3[2] - *a3) * v3) + (float)*a3);
    }
    a1->right = v15;
    return (__int64)a1;
  }
  switch ( a2 )
  {
    case 6:
LABEL_30:
      a1->top = (int)(float)((float)a3[3] - (float)((float)(a3[3] - a3[1]) * v5));
      return (__int64)a1;
    case 1:
    case 2:
    case 3:
      if ( a2 == 1 )
      {
        a1->right = (int)(float)((float)((float)(a3[2] - *a3) * v3) + (float)*a3);
      }
      else if ( a2 == 3 )
      {
        a1->left = (int)(float)((float)a3[2] - (float)((float)(a3[2] - *a3) * v3));
      }
      v7 = (int)(float)((float)((float)(a3[3] - a3[1]) * v5) + (float)a3[1]);
LABEL_20:
      a1->bottom = v7;
      return (__int64)a1;
    case 4:
      a1->left = (int)(float)((float)a3[2] - (float)((float)(a3[2] - *a3) * v3));
      break;
    case 5:
      a1->left = (int)(float)((float)a3[2] - (float)((float)(a3[2] - *a3) * v3));
      goto LABEL_30;
  }
  return (__int64)a1;
}
