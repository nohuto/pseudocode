/*
 * XREFs of ?ndisAoAcActiveRefIncrement@@YAJPEAU_NDIS_MINIPORT_AOAC@@W4_NDIS_PM_COMPONENT_ID@@@Z
 * Callers:
 *     ?ndisAoAcClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisAoAcIsTempRefNeededAfterDeref@@YAEPEAU_NDIS_MINIPORT_AOAC@@@Z
 *     ?ndisAoAcPmInitTempRef@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAoAcTakeInternalRef@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAoAcWakeWorkItem@@YAXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 *     ?ndisNicActiveAcquire@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@PEAU_IRP@@@Z
 *     NdisTryAcquireNicActive
 * Callees:
 *     ?ndisAoAcPauseRefTimeStats@@YAXPEAU_NDIS_MINIPORT_AOAC@@@Z
 */

__int64 __fastcall ndisAoAcActiveRefIncrement(__int64 a1, int a2)
{
  unsigned int v2; // r10d
  int v3; // eax
  __int64 v4; // r8
  int v5; // eax

  ++*(_DWORD *)(a1 + 52);
  *(_DWORD *)(a1 + 388) |= 2u;
  v2 = *(_DWORD *)(a1 + 52);
  v3 = *(_DWORD *)(a1 + 4LL * a2 + 468) + 1;
  *(_DWORD *)(a1 + 4LL * a2 + 468) = v3;
  if ( *(_BYTE *)(a1 + 1073) && v3 == 1 )
  {
    if ( a2 != 15 || ndisPowerRefManagementState )
    {
      if ( !*(_DWORD *)(a1 + 528) || ndisPowerRefManagementState == 1 )
      {
        v5 = *(_DWORD *)(a1 + 376);
        if ( !v5 || v5 == 3 )
        {
          if ( a2 )
          {
            if ( *(int *)(a1 + 468) > 0 && *(_QWORD *)(a1 + 544) )
            {
              *(_QWORD *)(a1 + 536) += *(_QWORD *)&SharedUserData.InterruptTime.LowPart - *(_QWORD *)(a1 + 544);
              *(_QWORD *)(a1 + 544) = 0LL;
            }
            *(_QWORD *)(a1 + 16 * (a2 + 34LL)) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
          else if ( v2 == 1 )
          {
            *(_QWORD *)(a1 + 16 * (a2 + 34LL)) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
          }
        }
      }
    }
    else
    {
      ndisAoAcPauseRefTimeStats((struct _NDIS_MINIPORT_AOAC *)a1);
      *(_QWORD *)(v4 + 784) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
  }
  return v2;
}
