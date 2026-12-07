/*
 * XREFs of ?GetBiosNumLockStatus@@YAXXZ
 * Callers:
 *     InitKeyboard
 * Callees:
 *     <none>
 */

void GetBiosNumLockStatus(void)
{
  _INTERFACE_TYPE v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rax
  int Context; // [rsp+50h] [rbp+8h] BYREF
  _CONFIGURATION_TYPE PeripheralType; // [rsp+58h] [rbp+10h] BYREF
  _CONFIGURATION_TYPE ControllerType; // [rsp+60h] [rbp+18h] BYREF
  _INTERFACE_TYPE BusType; // [rsp+68h] [rbp+20h] BYREF

  Context = 0;
  v0 = Internal;
  ControllerType = KeyboardController;
  PeripheralType = KeyboardPeripheral;
  while ( 1 )
  {
    BusType = v0;
    IoQueryDeviceDescription(
      &BusType,
      0LL,
      &ControllerType,
      0LL,
      &PeripheralType,
      0LL,
      KeyboardDeviceSpecificCallout,
      &Context);
    if ( BYTE2(Context) )
    {
      break;
    }
    if ( (unsigned int)++v0 >= MaximumInterfaceType )
    {
      return;
    }
  }
  v4 = SGDGetUserSessionState(v2, v1, v3);
  *(_WORD *)(v4 + 12610) = Context;
}
