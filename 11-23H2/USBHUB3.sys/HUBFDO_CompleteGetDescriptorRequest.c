/*
 * XREFs of HUBFDO_CompleteGetDescriptorRequest
 * Callers:
 *     HUBDTX_GetDescriptorForFdoRequestUsingPreformattedUrb
 *     HUBDTX_GetDeviceDescriptorComplete
 *     HUBFDO_IoctlGetDescriptorFromNodeConnection
 *     HUBSM_FindAndSetTargetState
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     McTemplateK0pqq_EtwWriteTransfer
 *     WPP_RECORDER_SF_d
 */

__int64 __fastcall HUBFDO_CompleteGetDescriptorRequest(__int64 a1, int a2, __int64 a3, int a4, unsigned int a5)
{
  __int64 v9; // rcx
  int v10; // eax
  const GUID *v11; // r8
  LPGUID MessageGuid; // [rsp+20h] [rbp-58h]
  __int64 v14; // [rsp+28h] [rbp-50h]
  __int128 v15; // [rsp+30h] [rbp-48h] BYREF

  v15 = 0LL;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_d(*(PVOID *)(a1 + 2520), 4u, 3u, 0x40u, &WPP_cceeec8e0ef43b5c92aa2faf4f909de7_Traceguids, a4, v15);
  }
  if ( (unk_1C006DE39 & 4) != 0 )
  {
    v9 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2280))(WdfDriverGlobals, a3);
    v10 = g_IoGetActivityIdIrp ? g_IoGetActivityIdIrp(v9, &v15) : -1073741275;
    if ( (unk_1C006DE39 & 4) != 0 )
    {
      v11 = (const GUID *)&v15;
      LODWORD(v14) = a4;
      LODWORD(MessageGuid) = a2;
      if ( v10 < 0 )
      {
        v11 = 0LL;
      }
      McTemplateK0pqq_EtwWriteTransfer(
        v9,
        &USBHUB3_ETW_EVENT_HUB_IOCTL_USB_GET_DESCRIPTOR_FROM_NODE_CONNECTION_COMPLETE,
        v11,
        *(_QWORD *)(a1 + 248),
        MessageGuid,
        v14);
    }
  }
  if ( a4 >= 0 )
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, __int64))(WdfFunctions_01015 + 2120))(
             WdfDriverGlobals,
             a3,
             (unsigned int)a4,
             a5 + 12LL);
  }
  else
  {
    return (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2104))(
             WdfDriverGlobals,
             a3,
             (unsigned int)a4);
  }
}
