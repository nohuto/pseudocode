/*
 * XREFs of ?RIMQueryWakeCapableProperty@@YAXPEAURIMDEV@@@Z
 * Callers:
 *     RIMHandlePowerDeviceArrival
 * Callees:
 *     <none>
 */

void __fastcall RIMQueryWakeCapableProperty(UNICODE_STRING *a1)
{
  NTSTATUS DeviceInterfacePropertyData; // eax
  int Buffer_high; // ecx
  unsigned int v4; // eax
  char v5; // [rsp+50h] [rbp+8h] BYREF
  ULONG v6; // [rsp+58h] [rbp+10h] BYREF
  ULONG v7; // [rsp+60h] [rbp+18h] BYREF

  v6 = 17;
  v5 = 0;
  v7 = 1;
  DeviceInterfacePropertyData = IoGetDeviceInterfacePropertyData(
                                  a1 + 13,
                                  &DEVPKEY_DeviceInterface_HID_WakeScreenOnInputCapable,
                                  0,
                                  0,
                                  1u,
                                  &v5,
                                  &v7,
                                  &v6);
  Buffer_high = HIDWORD(a1[11].Buffer);
  if ( DeviceInterfacePropertyData >= 0 )
  {
    v4 = Buffer_high & 0xFFFFFFFD | (2 * (v5 & 1 | 2));
  }
  else
  {
    v4 = Buffer_high & 0xFFFFFFF9 | 2;
  }
  HIDWORD(a1[11].Buffer) = v4;
}
