/*
 * XREFs of ?ndisAoAcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisMExitInitMode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4CallRunMode@@@Z
 * Callees:
 *     ?ndisAoAcClearStop@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_SS_STOP_REASON@@@Z
 *     ?ndisAoAcTakeInternalRef@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 */

void __fastcall ndisAoAcStart(struct _NDIS_MINIPORT_BLOCK *a1)
{
  struct _NDIS_MINIPORT_AOAC *AoAc; // r9
  bool v3; // cf

  AoAc = a1->AoAc;
  v3 = *((_BYTE *)AoAc + 1073) != 0;
  *((_QWORD *)AoAc + 55) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *((_QWORD *)AoAc + 104) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *((_BYTE *)AoAc + 452) = 1;
  *((_QWORD *)AoAc + 105) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart & -(__int64)v3;
  if ( a1->AoAc )
  {
    ndisAoAcClearStop(a1, 9);
  }
  if ( a1->AoAc
    && (a1->PMHardwareCapabilities.Flags & 6) != 0
    && a1->SelectiveSuspend
    && ndisPowerRefManagementState == 1 )
  {
    ndisAoAcTakeInternalRef(a1);
  }
}
