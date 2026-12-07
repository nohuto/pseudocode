/*
 * XREFs of Controller_WdfEvtDeviceFilterRemoveResourceRequirements
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Interrupter_DetermineSecondaryInterrupterCount
 *     Interrupter_FilterAllMSIResources
 *     Interrupter_FilterMessageDescriptors
 *     Interrupter_IoResList_GetMessageCountAndType
 *     Interrupter_SetSecondaryInterrupterCount
 *     WPP_RECORDER_SF_qq
 */

__int64 __fastcall Controller_WdfEvtDeviceFilterRemoveResourceRequirements(__int64 a1, __int64 a2)
{
  __int64 v4; // rbx
  __int64 v5; // rbx
  unsigned int v6; // edi
  __int64 v8; // rcx
  unsigned int v9[6]; // [rsp+40h] [rbp-18h] BYREF
  char v10; // [rsp+70h] [rbp+18h] BYREF
  int v11; // [rsp+78h] [rbp+20h] BYREF

  v4 = *(_QWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01023 + 1616))(
                     WdfDriverGlobals,
                     a1,
                     off_1C00653D8)
                 + 8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      *(PVOID *)(v4 + 72),
      4u,
      4u,
      0xD4u,
      (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
      a1,
      a2);
  }
  v5 = *(_QWORD *)(v4 + 128);
  v6 = 0;
  v10 = 0;
  v9[0] = 0;
  v11 = 0;
  if ( (*(_QWORD *)(*(_QWORD *)(v5 + 8) + 336LL) & 0x200LL) != 0 )
  {
    Interrupter_SetSecondaryInterrupterCount(v5, 0);
    return (unsigned int)Interrupter_FilterAllMSIResources(v8, a2);
  }
  else
  {
    Interrupter_IoResList_GetMessageCountAndType(a2, v9, (unsigned int *)&v11, &v10);
    if ( v10 )
    {
      Interrupter_DetermineSecondaryInterrupterCount(v5, v11);
    }
    else
    {
      Interrupter_SetSecondaryInterrupterCount(v5, 0);
    }
    Interrupter_FilterMessageDescriptors(v5, a2, v9[0], *(_DWORD *)(v5 + 20) + 1);
  }
  return v6;
}
