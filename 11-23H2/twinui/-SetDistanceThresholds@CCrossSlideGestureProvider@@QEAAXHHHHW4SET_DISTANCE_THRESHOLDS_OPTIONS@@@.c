/*
 * XREFs of ?SetDistanceThresholds@CCrossSlideGestureProvider@@QEAAXHHHHW4SET_DISTANCE_THRESHOLDS_OPTIONS@@@Z @ 0x1802C070C
 * Callers:
 *     ?_InitializeRearrange@CAppListTileElement@@AEAAJXZ @ 0x180110530 (-_InitializeRearrange@CAppListTileElement@@AEAAJXZ.c)
 * Callees:
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x1802B94D8 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 */

int __fastcall CCrossSlideGestureProvider::SetDistanceThresholds(__int64 a1)
{
  int ScaleFactorForPart; // eax
  int v3; // ebx
  int v4; // edx
  int v5; // eax
  int v6; // edx
  int result; // eax
  __int64 v8; // rcx
  __int64 v9; // rcx

  ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart();
  v3 = ScaleFactorForPart;
  v4 = 100;
  if ( ScaleFactorForPart > 100 )
    v4 = ScaleFactorForPart;
  v5 = MulDiv(8, v4, 100);
  v6 = 100;
  *(_DWORD *)(a1 + 340) = v5;
  if ( v3 > 100 )
    v6 = v3;
  *(_DWORD *)(a1 + 344) = MulDiv(9, v6, 100);
  *(_DWORD *)(a1 + 348) = MulDiv(10, v3, 100);
  result = MulDiv(11, v3, 100);
  v8 = *(_QWORD *)(a1 + 40);
  *(_DWORD *)(a1 + 352) = result;
  if ( v8 )
  {
    StopInteractionContext(v8);
    result = DestroyInteractionContext(*(_QWORD *)(a1 + 40));
    *(_QWORD *)(a1 + 40) = 0LL;
  }
  v9 = *(_QWORD *)(a1 + 104);
  if ( v9 )
  {
    StopInteractionContext(v9);
    result = DestroyInteractionContext(*(_QWORD *)(a1 + 104));
    *(_QWORD *)(a1 + 104) = 0LL;
  }
  return result;
}
