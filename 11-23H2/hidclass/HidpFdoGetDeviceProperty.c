/*
 * XREFs of HidpFdoGetDeviceProperty @ 0x1C00317B0
 * Callers:
 *     HidpFdoAllocDeviceResources @ 0x1C0031F30 (HidpFdoAllocDeviceResources.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C000C4C0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_qL @ 0x1C000ECC4 (WPP_RECORDER_SF_qL.c)
 */

__int64 __fastcall HidpFdoGetDeviceProperty(_QWORD *a1, ULONG a2, _QWORD *a3, ULONG *a4)
{
  _DEVICE_OBJECT *v7; // rbp
  NTSTATUS DeviceProperty; // eax
  int v9; // edx
  unsigned __int32 v10; // ebx
  void *Pool2; // rax
  int v12; // edx
  void *v13; // rsi
  NTSTATUS v14; // eax
  int v15; // edx
  ULONG v16; // eax
  ULONG BufferLength; // [rsp+68h] [rbp+10h] BYREF

  BufferLength = a2;
  v7 = **(_DEVICE_OBJECT ***)(*a1 + 64LL);
  BufferLength = 0;
  DeviceProperty = IoGetDeviceProperty(v7, DevicePropertyDeviceDescription, 0, 0LL, &BufferLength);
  v10 = DeviceProperty;
  if ( DeviceProperty == -1073741789 )
  {
    Pool2 = (void *)ExAllocatePool2(64LL, BufferLength, 1130654024LL);
    v13 = Pool2;
    if ( Pool2 )
    {
      v14 = IoGetDeviceProperty(v7, DevicePropertyDeviceDescription, BufferLength, Pool2, &BufferLength);
      v10 = v14;
      if ( v14 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LOBYTE(v15) = 2;
          WPP_RECORDER_SF_qd(a1[85], v15, 3, 36, (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids, *a1, v14);
        }
        ExFreePoolWithTag(v13, 0);
      }
      else
      {
        v16 = BufferLength;
        *a3 = v13;
        *a4 = v16;
      }
    }
    else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v12) = 2;
      WPP_RECORDER_SF_qL(
        a1[85],
        v12,
        3,
        35,
        (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
        *a1,
        BufferLength);
    }
  }
  else if ( DeviceProperty != -1073741772 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v9) = 2;
    WPP_RECORDER_SF_qd(
      a1[85],
      v9,
      3,
      34,
      (__int64)&WPP_3bea47f1c228309d950b1bc699e01ab7_Traceguids,
      *a1,
      DeviceProperty);
  }
  return v10;
}
