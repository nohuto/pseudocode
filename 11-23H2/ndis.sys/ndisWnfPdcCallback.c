/*
 * XREFs of ndisWnfPdcCallback
 * Callers:
 *     <none>
 * Callees:
 *     ?ndisCsStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E_K@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisNicAutoPowerSaverControlIdleTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     __security_check_cookie
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0x_EtwWriteTransfer
 *     WPP_RECORDER_SF_L
 */

__int64 __fastcall ndisWnfPdcCallback(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  unsigned __int8 v4; // bl
  int WnfStateData; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  KIRQL v9; // al
  struct _NDIS_MINIPORT_BLOCK *v10; // rbx
  KIRQL v11; // di
  int v13; // [rsp+30h] [rbp-40h] BYREF
  int v14; // [rsp+38h] [rbp-38h] BYREF
  __int128 v15; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v16; // [rsp+50h] [rbp-20h]
  GUID v17; // [rsp+58h] [rbp-18h] BYREF

  v14 = a4;
  v13 = 24;
  v16 = 0LL;
  v15 = 0LL;
  v4 = 0;
  WnfStateData = ExQueryWnfStateData(a1, (__int64)&v14, (__int64)&v15, (__int64)&v13);
  if ( WnfStateData >= 0 )
  {
    v8 = v15 - *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1;
    if ( (_QWORD)v15 == *(_QWORD *)&GUID_SPM_LOW_POWER_CS.Data1 )
    {
      v8 = *((_QWORD *)&v15 + 1) - *(_QWORD *)GUID_SPM_LOW_POWER_CS.Data4;
    }
    if ( !v8 )
    {
      v4 = 1;
      ndisLastCsScenarioInstanceId = v16;
    }
    if ( ndisConnectedStandby != v4 )
    {
      ndisConnectedStandby = v4;
      v17 = 0LL;
      if ( v4 )
      {
        ndisLastCsEntryTime = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
        if ( (byte_1C00F7643 & 4) != 0 )
        {
          McTemplateK0_EtwWriteTransfer(v7, v6, &v17);
        }
      }
      else if ( (byte_1C00F7643 & 4) != 0 )
      {
        McTemplateK0x_EtwWriteTransfer(
          *(_QWORD *)&SharedUserData.InterruptTime.LowPart - ndisLastCsEntryTime,
          &ExitingConnectedStandby,
          &v17,
          (*(_QWORD *)&SharedUserData.InterruptTime.LowPart - ndisLastCsEntryTime) / 0x989680);
      }
      v9 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
      v10 = ndisMiniportList;
      v11 = v9;
      while ( v10 )
      {
        if ( v10->AoAc && ndisReferenceMiniport(v10, 7u) )
        {
          KeReleaseSpinLock(&ndisMiniportListLock, v11);
          ndisNicAutoPowerSaverControlIdleTimer(v10);
          if ( v10->AoAc )
          {
            ndisCsStateChange(v10);
          }
          v11 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
          ndisDereferenceMiniport(v10, 7u);
        }
        v10 = v10->NextGlobalMiniport;
      }
      KeReleaseSpinLock(&ndisMiniportListLock, v11);
    }
  }
  else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_L(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0xDu,
      0xAu,
      (LPGUID)&WPP_1cdba23956c23e7115893e836b18f005_Traceguids,
      WnfStateData);
  }
  return 0LL;
}
