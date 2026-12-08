/*
 * XREFs of ?GetSnapRegionAnchorLocations@SnapLayoutHelpers@@YA?AW4SnapRegionAnchorLocations@1@AEBUCRect@Geometry@@0H@Z
 * Callers:
 *     ??$AdjustRegionsForInitialSnapPosition@V?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$deque@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@PEAUIImmersiveMonitor@@@Z
 *     ??$AdjustRegionsForInitialSnapPosition@V?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@CSnapAssistControllerBase@@IEAAXPEAUHWND__@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@PEAUIImmersiveMonitor@@@Z
 *     ?DetermineCurrentSnapState@HotkeyHandler@@AEBA?AW4SnapAction@1@PEAUISnappedWindow@@@Z
 *     ?evaluate@_tip_SnapLauncherTest@@QEAAXXZ
 *     ?GetOtherQuadrants@SnapLayoutHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@AEAV?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@@Z
 *     ?GetRectForRegion@SnapLayoutHelpers@@YAJAEBUCRect@Geometry@@W4SnapLayoutFlags@1@PEAUIImmersiveMonitor@@AEBV?$CCoSimpleArray@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@@@@PEAUtagRECT@@PEAUSMART_FILL_OUTPUT@1@@Z
 *     ?HandleMigrationRotation@SnapLayoutHelpers@@YA?AU?$pair@UCRect@Geometry@@W4SnapRegion@@@std@@W4SnapRegion@@AEBUCRect@Geometry@@11H@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SnapLayoutHelpers::GetSnapRegionAnchorLocations(tagRECT *a1, _DWORD *a2, int a3)
{
  unsigned int v3; // ebx
  _BOOL8 v6; // r9
  unsigned __int32 v7; // eax
  BOOL v8; // ecx
  unsigned __int32 v9; // eax
  unsigned int v10; // edx
  __int64 result; // rax

  v3 = 2 * a3;
  v6 = a3 + a1->top - a2[1] <= (unsigned int)(2 * a3);
  v7 = a3 + a1->bottom - a2[3];
  v8 = v6 | 4;
  if ( v7 > 2 * a3 )
  {
    v8 = v6;
  }
  v9 = a3 + a1->left - *a2;
  v10 = v8 | 2;
  if ( v9 > v3 )
  {
    v10 = v8;
  }
  result = v10 | 8;
  if ( a3 + a1->right - a2[2] > v3 )
  {
    return v10;
  }
  return result;
}
