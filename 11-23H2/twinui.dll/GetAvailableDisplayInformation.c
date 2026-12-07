/*
 * XREFs of ?GetAvailableDisplayInformation@@YAJPEA_N000@Z
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ
 * Callees:
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z
 *     ?Destroy@?$CDSA_Base@U_AdapterInfo@@@@QEAAHXZ
 *     ?ResultFromKnownLastError@@YAJXZ
 *     DSA_Create
 *     GetAvailableDisplayInformationFromAdapterInfoList
 *     GetDisplayConfigPathAndModeInfo
 */

__int64 __fastcall GetAvailableDisplayInformation(bool *a1, bool *a2, bool *a3, bool *a4)
{
  int DisplayConfigPathAndModeInfo; // ebx
  __int64 v9; // rdx
  __int64 v11[3]; // [rsp+50h] [rbp-18h] BYREF
  int v12; // [rsp+A0h] [rbp+38h] BYREF
  int v13; // [rsp+A8h] [rbp+40h] BYREF
  HDSA v14; // [rsp+B0h] [rbp+48h] BYREF
  DISPLAYCONFIG_PATH_INFO *v15; // [rsp+B8h] [rbp+50h] BYREF

  v14 = 0LL;
  *a1 = 0;
  *a4 = 0;
  *a2 = 0;
  *a3 = 0;
  DisplayConfigPathAndModeInfo = GetDisplayConfigPathAndModeInfo((UINT32 *)&v12, &v15, &v13, v11);
  if ( DisplayConfigPathAndModeInfo >= 0 )
  {
    if ( CDSA_Base<_AdapterInfo>::Destroy(&v14)
      || (DisplayConfigPathAndModeInfo = ResultFromKnownLastError(), DisplayConfigPathAndModeInfo >= 0) )
    {
      v14 = g_pfn_DSA_Create(32, 3);
      if ( v14 || (DisplayConfigPathAndModeInfo = ResultFromKnownLastError(), DisplayConfigPathAndModeInfo >= 0) )
      {
        DisplayConfigPathAndModeInfo = _BuildDisplayIndex((__int64)v15, v9, v12, &v14);
      }
    }
  }
  if ( DisplayConfigPathAndModeInfo >= 0 )
  {
    GetAvailableDisplayInformationFromAdapterInfoList(&v14, a1, a2, a3, a4);
    ClearAdapterInfo(&v14, 1);
  }
  return (unsigned int)DisplayConfigPathAndModeInfo;
}
