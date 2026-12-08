/*
 * XREFs of PiRebalanceOptOut
 * Callers:
 *     PnpQueryStopDeviceNode
 * Callees:
 *     __security_check_cookie
 *     _PnpGetObjectProperty
 *     IoGetDeviceProperty
 */

bool __fastcall PiRebalanceOptOut(__int64 a1)
{
  __int64 v1; // rdx
  bool v2; // bl
  struct _DEVICE_OBJECT *v4; // rcx
  __int64 v6; // [rsp+68h] [rbp-29h] BYREF
  __int64 v7; // [rsp+70h] [rbp-21h] BYREF
  ULONG ResultLength[4]; // [rsp+78h] [rbp-19h] BYREF
  _BYTE PropertyBuffer[80]; // [rsp+88h] [rbp-9h] BYREF

  v1 = *(_QWORD *)(a1 + 48);
  v2 = 0;
  v7 = 0LL;
  HIDWORD(v6) = 0;
  LOBYTE(v6) = 0;
  if ( (int)PnpGetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              v1,
              1LL,
              0LL,
              0LL,
              (__int64)&DEVPKEY_Device_DHP_Rebalance_Policy,
              (int *)&v6 + 1,
              &v7,
              4,
              (ULONG *)&v7 + 1,
              0) >= 0
    && HIDWORD(v6) == 7 )
  {
    if ( (_DWORD)v7 == 1 )
    {
      return 1;
    }
    if ( (_DWORD)v7 == 2 )
    {
      return v2;
    }
  }
  v4 = *(struct _DEVICE_OBJECT **)(a1 + 32);
  ResultLength[0] = 0;
  if ( IoGetDeviceProperty(v4, DevicePropertyClassGuid, 0x4Eu, PropertyBuffer, ResultLength) >= 0
    && (int)PnpGetObjectProperty(
              *(__int64 *)&PiPnpRtlCtx,
              (__int64)PropertyBuffer,
              2LL,
              0LL,
              0LL,
              (__int64)&DEVPKEY_DeviceClass_DHPRebalanceOptOut,
              (int *)&v6 + 1,
              &v6,
              1,
              (ULONG *)&v7 + 1,
              0) >= 0
    && HIDWORD(v6) == 17
    && HIDWORD(v7) == 1 )
  {
    return (_BYTE)v6 == 0xFF;
  }
  return v2;
}
