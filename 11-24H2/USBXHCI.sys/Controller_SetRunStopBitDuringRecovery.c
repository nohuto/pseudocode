/*
 * XREFs of Controller_SetRunStopBitDuringRecovery
 * Callers:
 *     Controller_AttemptPowerOnSequenceDuringRecovery
 *     Controller_WdfEvtDeviceD0EntryPostInterruptsEnabled
 *     Controller_WdfEvtDeviceD0Exit
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 *     Register_GetExtendedTBCEnable
 *     Register_GetExtendedTBCTRBStatusEnable
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_ddL
 *     XilRegister_ReadUlong
 *     XilRegister_WriteUlong
 */

void __fastcall Controller_SetRunStopBitDuringRecovery(__int64 a1)
{
  __int64 v2; // rcx
  unsigned int *v3; // rsi
  unsigned int v4; // edx
  const char *v5; // r9
  unsigned int Ulong; // eax
  __int64 v7; // rdx
  __int64 v8; // r8
  bool ExtendedTBCEnable; // al
  __int64 v10; // r10
  int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  bool ExtendedTBCTRBStatusEnable; // al
  int v16; // r9d
  __int64 v17; // r10
  int v18; // r8d
  int v19; // ebx
  unsigned int v20; // ebx
  int v21; // [rsp+28h] [rbp-20h]
  int v22; // [rsp+30h] [rbp-18h]
  int v23; // [rsp+38h] [rbp-10h]

  v2 = *(_QWORD *)(a1 + 88);
  v3 = *(unsigned int **)(v2 + 32);
  if ( (XilRegister_ReadUlong(v2, v3 + 1) & 1) != 0 )
  {
    Ulong = XilRegister_ReadUlong(*(_QWORD *)(a1 + 88), v3);
    ExtendedTBCEnable = Register_GetExtendedTBCEnable(*(_QWORD *)(a1 + 88), v7, v8, Ulong);
    v11 = (*(_DWORD *)(v10 + 108) & 2 | (4 * ExtendedTBCEnable)) << 12;
    ExtendedTBCTRBStatusEnable = Register_GetExtendedTBCTRBStatusEnable(v10, v12, v13, v14);
    v18 = v16 | 0x10000;
    v19 = (ExtendedTBCTRBStatusEnable ? 32769 : 1) | v11;
    if ( *(_DWORD *)(v17 + 80) != 3 )
    {
      v18 = v16;
    }
    v20 = v18 & 0xFFFF1FFF | v19;
    XilRegister_WriteUlong(v17, v3, v20);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v23 = (v20 >> 15) & 1;
      v22 = (v20 >> 14) & 1;
      v21 = (v20 >> 13) & 1;
      WPP_RECORDER_SF_ddL(
        *(PVOID *)(a1 + 72),
        4u,
        4u,
        0x8Au,
        (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids,
        v21,
        v22,
        v23);
    }
    if ( *(_DWORD *)(a1 + 644) == 1 )
    {
      v4 = *(unsigned __int16 *)(a1 + 652) | (*(unsigned __int16 *)(a1 + 648) << 16);
    }
    else
    {
      v4 = 0;
    }
    v5 = "Controller power-on sequence recovery setting RunStop bit was successfully done";
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 72), 3u, 4u, 0x89u, (LPGUID)&WPP_8ec4c8a2d54a3e017b89a7e660a54a4c_Traceguids);
    }
    if ( *(_DWORD *)(a1 + 644) == 1 )
    {
      v4 = *(unsigned __int16 *)(a1 + 652) | (*(unsigned __int16 *)(a1 + 648) << 16);
    }
    else
    {
      v4 = 0;
    }
    v5 = "Controller power-on sequence recovery was skipped due to HcHalted bit not set";
  }
  MicrosoftTelemetryAssertTriggeredArgsMsgKM("USBXHCI.SYS", v4, 0, (__int64)v5);
}
