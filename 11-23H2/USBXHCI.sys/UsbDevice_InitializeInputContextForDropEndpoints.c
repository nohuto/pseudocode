/*
 * XREFs of UsbDevice_InitializeInputContextForDropEndpoints
 * Callers:
 *     UsbDevice_InitializeInputContextForAddDropEndpoints
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_dddddd
 *     XilUsbDevice_GetDeviceContextBufferVA
 */

__int64 __fastcall UsbDevice_InitializeInputContextForDropEndpoints(__int64 a1, __int64 a2)
{
  __int64 v4; // rax
  _DWORD *v5; // rbp
  __int64 i; // rdi
  __int64 v8; // r14
  __int64 DeviceContextBufferVA; // rax
  char v10; // r11
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  int MessageGuid; // [rsp+20h] [rbp-58h]

  v4 = *(_QWORD *)((*(_BYTE *)(a1 + 657) != 0 ? 8 : 0) + a1 + 640);
  if ( v4 )
  {
    v5 = *(_DWORD **)(v4 + 16);
  }
  else
  {
    v5 = 0LL;
  }
  for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a2 + 40); i = (unsigned int)(i + 1) )
  {
    *v5 |= 1 << *(_DWORD *)((*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, void *))(WdfFunctions_01023 + 1616))(
                              WdfDriverGlobals,
                              *(_QWORD *)(*(_QWORD *)(a2 + 48) + 8 * i),
                              off_1C00651A8)
                          + 144);
    if ( *(_BYTE *)(a1 + 657) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dd(
          *(PVOID *)(*(_QWORD *)(a1 + 8) + 72LL),
          4u,
          0xCu,
          0x2Bu,
          (LPGUID)&WPP_d8224dff1a37319d68d4e04d8a459d39_Traceguids);
      }
    }
    else
    {
      v8 = *(_QWORD *)(a1 + 8);
      if ( (*(_DWORD *)(*(_QWORD *)(v8 + 88) + 104LL) & 4) != 0 )
      {
        DeviceContextBufferVA = XilUsbDevice_GetDeviceContextBufferVA(a1);
        v12 = (v11 + 1) << 6;
      }
      else
      {
        v12 = XilUsbDevice_GetDeviceContextBufferVA(a1);
        DeviceContextBufferVA = 32 * (v13 + 1);
      }
      v14 = DeviceContextBufferVA + v12;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_dddddd(
          *(PVOID *)(v8 + 72),
          *(unsigned __int8 *)(v14 + 2),
          *(unsigned __int16 *)(v14 + 6),
          (*(_DWORD *)(v14 + 4) >> 3) & 7,
          MessageGuid,
          *(_BYTE *)(a1 + 135),
          v10);
      }
    }
  }
  return 0LL;
}
