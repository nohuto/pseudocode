/*
 * XREFs of ?ResetPointerDevices@@YAXW4ResetPointerDevicesStrategy@@@Z
 * Callers:
 *     EndPointerDeviceContacts
 *     SuppressPointerDeviceContacts
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ResetPointerDevices(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  NTSTATUS result; // eax
  HANDLE Handle; // [rsp+38h] [rbp+10h] BYREF

  Handle = 0LL;
  v3 = a1;
  v4 = SGDGetUserSessionState(a1, a2, a3);
  result = CHidInput::GetKernelHandleToRimObj(*(_QWORD *)(v4 + 16848), (__int64)&Handle);
  if ( result >= 0 )
  {
    RIMResetPointerDevices((__int64)Handle, v3);
    return ZwClose(Handle);
  }
  return result;
}
