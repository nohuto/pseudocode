/*
 * XREFs of XilDeviceSlot_QueryEndpointContextInfo
 * Callers:
 *     UsbDevice_GetEndpointState
 * Callees:
 *     XilCoreUsbDevice_GetDeviceContextBufferVA
 *     XilDeviceSlot_SendQueryEndpointContextInfoRequest
 */

void __fastcall XilDeviceSlot_QueryEndpointContextInfo(__int64 a1, __int64 a2, int a3, _DWORD *a4, _QWORD *a5)
{
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  char v8; // al
  __int64 v9; // rdx
  int *v10; // r9
  __int64 v11; // r8
  __int64 DeviceContextBufferVA; // rax
  __int64 v13; // rdx
  __int64 v14; // r8

  v5 = *(_QWORD *)(a1 + 88);
  v6 = a1 + 16;
  v7 = *(_QWORD *)(v5 + 8);
  if ( *(_BYTE *)(v6 + 64) && (*(_BYTE *)(a2 + 664) && *(_DWORD *)(v7 + 1176) == 2 || *(_DWORD *)(v7 + 1176) == 1) )
  {
    XilDeviceSlot_SendQueryEndpointContextInfoRequest((__int64 *)v6, a2, a3, a4, a5);
  }
  else
  {
    v8 = *(_BYTE *)(a2 + 665);
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 8) + 88LL) + 104LL) & 4) != 0 )
    {
      DeviceContextBufferVA = XilCoreUsbDevice_GetDeviceContextBufferVA(a2 + 616 + (v8 != 0 ? 8 : 0));
      v9 = (v14 + 1) << 6;
    }
    else
    {
      v9 = XilCoreUsbDevice_GetDeviceContextBufferVA(a2 + 616 + (v8 != 0 ? 8 : 0));
      DeviceContextBufferVA = 32 * (v11 + 1);
    }
    v13 = DeviceContextBufferVA + v9;
    if ( v10 )
    {
      *v10 = *(_DWORD *)v13 & 7;
    }
    if ( a5 )
    {
      *a5 = *(_QWORD *)(v13 + 8);
    }
  }
}
