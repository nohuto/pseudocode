/*
 * XREFs of ??8@YA_NAEBU_LUID@@0@Z
 * Callers:
 *     ?DrvAddAdapterLuid@@YAJU_LUID@@@Z
 *     ?DrvRemoveAdapterLuid@@YAJU_LUID@@@Z
 *     ?SetDisplayConfigHandleOnlyProvidedPath@@YAJPEBUDISPLAYCONFIG_PATH_INFO_INTERNAL@@PEAPEAUD3DKMT_GETPATHSMODALITY@@PEA_NPEAW4_DXGK_DIAG_SDC_STAGE@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall operator==(struct _LUID *a1, _DWORD *a2)
{
  return a1->LowPart == *a2 && a1->HighPart == a2[1];
}
