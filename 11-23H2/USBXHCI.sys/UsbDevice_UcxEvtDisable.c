/*
 * XREFs of UsbDevice_UcxEvtDisable
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     Command_SendCommand
 *     Controller_IsControllerAccessible
 *     Endpoint_Disable
 *     memset
 *     RootHub_AcquireReadModifyWriteLock
 *     RootHub_DisableLPMForSlot
 *     RootHub_ReleaseReadModifyWriteLock
 *     UsbDevice_SetDeviceDisabled
 *     WPP_RECORDER_SF_dq
 */

char __fastcall UsbDevice_UcxEvtDisable(__int64 a1, __int64 a2)
{
  _QWORD *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // r12
  unsigned __int8 *v9; // r15
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 *v12; // r14
  __int64 v13; // rbx
  unsigned int v15; // edi
  __int64 v16; // rsi
  __int64 v17; // rbx
  __int64 v18; // rdx
  __int64 v19; // r8
  unsigned int v20; // eax
  __int64 v21; // [rsp+28h] [rbp-70h]
  _OWORD v22[2]; // [rsp+40h] [rbp-58h] BYREF
  __int64 v23; // [rsp+60h] [rbp-38h]

  memset(v22, 0, sizeof(v22));
  v23 = 0LL;
  LOWORD(v22[0]) = 40;
  (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _OWORD *))(WdfFunctions_01023 + 2128))(
    WdfDriverGlobals,
    a2,
    v22);
  v3 = (_QWORD *)(*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
                   WdfDriverGlobals,
                   *(_QWORD *)(*((_QWORD *)&v22[0] + 1) + 16LL),
                   off_1C00652C0);
  v6 = (__int64)v3;
  v7 = v3[1];
  v8 = *(_QWORD *)(v7 + 144);
  v9 = (unsigned __int8 *)v3 + 135;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_dq(
      *(PVOID *)(v7 + 72),
      4u,
      0xCu,
      0x36u,
      (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
      *v9,
      *v3);
  }
  if ( !*(_BYTE *)(v6 + 134) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v21) = *v9;
      WPP_RECORDER_SF_dq(
        *(PVOID *)(*(_QWORD *)(v6 + 8) + 72LL),
        4u,
        0xCu,
        0x37u,
        (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids,
        v21,
        *(_QWORD *)v6);
    }
    LOBYTE(v4) = 1;
    Endpoint_Disable(*(_QWORD *)(v6 + 176), v4, v5);
    v12 = (__int64 *)(v6 + 184);
    v13 = 30LL;
    do
    {
      if ( *v12 )
      {
        LOBYTE(v10) = 1;
        Endpoint_Disable(*v12, v10, v11);
        *v12 = 0LL;
      }
      ++v12;
      --v13;
    }
    while ( v13 );
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
             WdfDriverGlobals,
             a2,
             0LL);
  }
  if ( *(_BYTE *)(v6 + 568) )
  {
    RootHub_DisableLPMForSlot(*(_QWORD **)(*(_QWORD *)(v6 + 8) + 152LL), *(_DWORD *)(v6 + 44), *v9);
  }
  if ( *(_BYTE *)(v6 + 569) )
  {
    v15 = *(_DWORD *)(v6 + 44) - 1;
    v16 = *(_QWORD *)(*(_QWORD *)(v6 + 8) + 152LL);
    v17 = *(_QWORD *)(v16 + 48) + 120LL * v15;
    RootHub_AcquireReadModifyWriteLock(v16, v15);
    --*(_DWORD *)(v17 + 48);
    RootHub_ReleaseReadModifyWriteLock(v16, v15);
  }
  if ( !Controller_IsControllerAccessible(*(_QWORD *)(v6 + 8)) )
  {
    UsbDevice_SetDeviceDisabled(v6, v18, v19);
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01023 + 2104))(
             WdfDriverGlobals,
             a2,
             0LL);
  }
  *(_QWORD *)(v6 + 424) = a2;
  *(_BYTE *)(v6 + 432) = 1;
  memset((void *)(v6 + 456), 0, 0x60uLL);
  *(_QWORD *)(v6 + 528) = 0LL;
  *(_DWORD *)(v6 + 536) = 0;
  *(_DWORD *)(v6 + 540) = 0;
  *(_QWORD *)(v6 + 544) = 0LL;
  *(_QWORD *)(v6 + 496) = UsbDevice_DisableCompletionReturnSuccess;
  v20 = *(_DWORD *)(v6 + 492) & 0xFFFF2BFF;
  *(_QWORD *)(v6 + 504) = v6;
  *(_DWORD *)(v6 + 492) = v20 | 0x2800;
  *(_BYTE *)(v6 + 495) = *v9;
  return Command_SendCommand(v8, v6 + 456);
}
