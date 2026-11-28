/*
 * XREFs of ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180297BEC
 * Callers:
 *     ??4?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1802973F8 (--4-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18029CE68 (-_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@W4InputD.c)
 *     ?_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x18029E344 (-_IsActionInDefaultTools@AppCustomizedMenuMap@@AEBA_NW4InputDialMenuGlobalTool@InputDialCommon@@.c)
 *     ?_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ @ 0x18029EBC8 (-_SetCustomActions@AppCustomizedMenuMap@@AEAAJXZ.c)
 * Callees:
 *     ??4?$vector@HV?$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1802976D4 (--4-$vector@HV-$allocator@H@std@@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180297BA8 (--4RadialControllerActionTriggers@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 */

__int64 __fastcall Windows::Data::Input::RadialControllerActions::operator=(__int64 a1, __int64 a2)
{
  std::vector<int>::operator=(a1, (const void **)a2);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 24);
  *(_DWORD *)(a1 + 28) = *(_DWORD *)(a2 + 28);
  Windows::Data::Input::RadialControllerActionTriggers::operator=(a1 + 32, (const void **)(a2 + 32));
  return a1;
}
