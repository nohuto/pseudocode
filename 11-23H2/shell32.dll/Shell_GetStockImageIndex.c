/*
 * XREFs of ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z
 * Callers:
 *     ?_AddPropCtrlText@CFilterControl@@AEAAXXZ
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z
 *     ?_InsertFilterWorkerItem@CFilterControl@@AEAAJHPEAUIFilterWorkerItem@@PEBG@Z
 *     ?_PurgeIcons@CIconCache@@AEAAHHH@Z
 *     ?CreatePerfectIconList@@YAJHHHHAEBU_GUID@@PEAPEAX@Z
 *     ?ForceImagePresent@CLayerCallback@@UEAAJPEAUILayerImageList@@H@Z
 *     ?GetFallbackIcon@@YAHPEAUPXICONPARAMS@@IPEBG@Z
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z
 *     SHGetNoAssocIconIndex
 * Callees:
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z
 *     __security_check_cookie
 *     memset_0
 *     Shell_GetCachedImageIndexW
 */

int __fastcall Shell_GetStockImageIndex(unsigned int a1)
{
  struct _SHSTOCKICONINFO v3; // [rsp+20h] [rbp-238h] BYREF

  memset_0(&v3, 0, sizeof(v3));
  if ( (int)GetShellIconLocation(a1, &v3) < 0 )
  {
    return -1;
  }
  else
  {
    return Shell_GetCachedImageIndexW(v3.szPath, v3.iIcon, 0);
  }
}
