/*
 * XREFs of ?GetScalingFactorForCVI@CDesktopManager@@QEBAMAEBUtagRECT@@@Z
 * Callers:
 *     ?_IsSameAsTargetCachedCVI@CDesktopManager@@CA_NHH@Z
 *     ?Initialize@CTransitionWindowSnapshot@@MEAAJPEAVCTopLevelWindow@@PEAVCVisual@@PEBUtagRECT@@@Z
 *     ?Initialize@CTransitionWindowSnapshot@@MEAAJPEBUtagRECT@@PEAVCVisual@@@Z
 *     ?ProcessFreezeSnapshotAndRelease@CWindowSnapshot@@QEAAJPEAVCWindowData@@@Z
 * Callees:
 *     ?_IsMultiMon@CDesktopManager@@AEBA_NXZ
 *     ?GetScaleFactorForMonitorImp@@YAJPEAUHMONITOR__@@PEAW4DEVICE_SCALE_FACTOR@@@Z
 *     ?GetScalingInfoForMonitor@@YAJPEAUHMONITOR__@@PEAUSCALINGINFO@@@Z
 *     _o_sqrtf_0
 */

float __fastcall CDesktopManager::GetScalingFactorForCVI(CDesktopManager *this, const struct tagRECT *a2)
{
  float v3; // xmm6_4
  int v5; // eax
  int v6; // ecx
  LONG v7; // r9d
  int v8; // eax
  LONG v9; // r8d
  HMONITOR v10; // rbx
  _BYTE v12[16]; // [rsp+20h] [rbp-48h] BYREF
  int v13; // [rsp+30h] [rbp-38h]
  int v14; // [rsp+34h] [rbp-34h]
  enum DEVICE_SCALE_FACTOR v15; // [rsp+80h] [rbp+18h] BYREF

  v3 = FLOAT_1_0;
  if ( !CDesktopManager::_IsMultiMon(this) )
  {
    v5 = 0;
    if ( *((_DWORD *)this + 103) - *((_DWORD *)this + 101) >= 0 )
    {
      v5 = *((_DWORD *)this + 103) - *((_DWORD *)this + 101);
    }
    v6 = 0;
    if ( *((_DWORD *)this + 104) - *((_DWORD *)this + 102) >= 0 )
    {
      v6 = *((_DWORD *)this + 104) - *((_DWORD *)this + 102);
    }
    v7 = 0;
    v8 = v6 * v5 / 2;
    if ( a2->bottom - a2->top >= 0 )
    {
      v7 = a2->bottom - a2->top;
    }
    v9 = 0;
    if ( a2->right - a2->left >= 0 )
    {
      v9 = a2->right - a2->left;
    }
    if ( v9 * v7 > v8 )
    {
      v10 = MonitorFromRect((LPCRECT)((char *)this + 404), 2u);
      if ( (int)GetScalingInfoForMonitor((__int64)v10, (struct SCALINGINFO *)v12) >= 0
        && o_sqrtf_0((float)(v14 * v14) + (float)(v13 * v13)) < 292.1
        && (int)GetScaleFactorForMonitorImp((__int64)v10, &v15) >= 0 )
      {
        if ( v15 >= SCALE_180_PERCENT )
        {
          return FLOAT_0_5;
        }
        else if ( v15 >= SCALE_140_PERCENT )
        {
          return FLOAT_0_75;
        }
      }
    }
  }
  return v3;
}
