/*
 * XREFs of NtUserGetRegisteredRawInputDevices
 * Callers:
 *     <none>
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     _GetRegisteredRawInputDevices
 *     UserSetLastError
 */

ULONG NtUserGetRegisteredRawInputDevices(
        PRAWINPUTDEVICE RawInputDevices,
        PULONG RawInputDeviceCount,
        ULONG RawInputDeviceSize)
{
  ULONG RegisteredRawInputDevices; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  char v12; // [rsp+40h] [rbp+18h] BYREF

  EnterSharedCrit(RawInputDevices, RawInputDeviceCount);
  AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)&v12);
  if ( RawInputDeviceSize == 16 )
  {
    RegisteredRawInputDevices = GetRegisteredRawInputDevices(RawInputDevices, RawInputDeviceCount);
  }
  else
  {
    RegisteredRawInputDevices = -1;
    UserSetLastError(87);
  }
  AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)&v12);
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return RegisteredRawInputDevices;
}
