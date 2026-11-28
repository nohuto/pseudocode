/*
 * XREFs of ?GetAvailableDisplayInformation@@YAJPEA_N000@Z @ 0x1803FB034
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180387B50 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@W4ZBID@@@@QEAAHXZ @ 0x180009C1C (-Destroy@-$CDSA_Base@W4ZBID@@@@QEAAHXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     DSA_Create @ 0x180077D60 (DSA_Create.c)
 *     ?ClearAdapterInfo@@YAXPEAV?$CDSA@U_AdapterInfo@@@@_N@Z @ 0x1803FAF50 (-ClearAdapterInfo@@YAXPEAV-$CDSA@U_AdapterInfo@@@@_N@Z.c)
 *     GetAvailableDisplayInformationFromAdapterInfoList @ 0x1803FB110 (GetAvailableDisplayInformationFromAdapterInfoList.c)
 *     GetDisplayConfigPathAndModeInfo @ 0x1803FB294 (GetDisplayConfigPathAndModeInfo.c)
 *     ?_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV?$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z @ 0x1803FB88C (-_BuildDisplayIndex@@YAJPEAUDISPLAYCONFIG_PATH_INFO@@0IPEAV-$CDSA@U_AdapterInfo@@@@HI_NPEAH3@Z.c)
 */

__int64 __fastcall GetAvailableDisplayInformation(bool *a1, bool *a2, bool *a3, bool *a4)
{
  int v5; // esi
  int v6; // r14d
  int v7; // r15d
  signed int DisplayConfigPathAndModeInfo; // ebx
  __int64 v9; // rdx
  _BYTE v11[24]; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v12; // [rsp+A0h] [rbp+38h] BYREF
  char v13; // [rsp+A8h] [rbp+40h] BYREF
  HDSA v14; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v15; // [rsp+B8h] [rbp+50h] BYREF

  v14 = 0LL;
  *a1 = 0;
  v5 = (int)a3;
  *a4 = 0;
  v6 = (int)a2;
  v7 = (int)a1;
  *a2 = 0;
  *a3 = 0;
  DisplayConfigPathAndModeInfo = GetDisplayConfigPathAndModeInfo(&v12, &v15, &v13, v11);
  if ( DisplayConfigPathAndModeInfo >= 0 )
  {
    if ( CDSA_Base<enum ZBID>::Destroy(&v14)
      || (DisplayConfigPathAndModeInfo = ResultFromKnownLastError(), DisplayConfigPathAndModeInfo >= 0) )
    {
      v14 = g_pfn_DSA_Create(32, 3);
      if ( v14 || (DisplayConfigPathAndModeInfo = ResultFromKnownLastError(), DisplayConfigPathAndModeInfo >= 0) )
      {
        DisplayConfigPathAndModeInfo = _BuildDisplayIndex(v15, v9, v12, &v14);
        if ( DisplayConfigPathAndModeInfo >= 0 )
        {
          GetAvailableDisplayInformationFromAdapterInfoList((unsigned int)&v14, v7, v6, v5, (__int64)a4);
          ClearAdapterInfo(&v14, 1);
        }
      }
    }
  }
  return (unsigned int)DisplayConfigPathAndModeInfo;
}
