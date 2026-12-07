/*
 * XREFs of RIMOpenDev
 * Callers:
 *     rimOnPnpArrived
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMApiSetIsRemoteConnection
 *     RIMCloseDev
 *     rimIsCrossSessionDevice
 *     RIMIsRunningOnDesktop
 *     RIMOpenDevWorker
 */

__int64 __fastcall RIMOpenDev(__int64 a1, OBJECT_ATTRIBUTES *a2, ACCESS_MASK a3, ULONG a4, int a5)
{
  __int64 v9; // rcx
  unsigned int v10; // r14d
  int v11; // eax
  HANDLE v12; // rcx
  NTSTATUS v13; // edi
  __int64 v14; // rcx
  PVOID *Object; // [rsp+20h] [rbp-68h]
  PVOID v17; // [rsp+40h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK v18; // [rsp+48h] [rbp-40h] BYREF
  HANDLE Handle; // [rsp+90h] [rbp+8h] BYREF

  v10 = *(_DWORD *)(SGDGetUserSessionState(a1) + 512);
  if ( *(_BYTE *)(a1 + 48) == 2 && RIMApiSetIsRemoteConnection(v9) )
  {
    a5 = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1201);
  }
  *(_DWORD *)(a1 + 184) |= 0x100u;
  Handle = 0LL;
  v18 = 0LL;
  v11 = RIMOpenDevWorker(a1, a2, a3, a4, (__int64)Object, v10, &Handle, &v18);
  v12 = Handle;
  v13 = v11;
  *(_DWORD *)(a1 + 288) = v11;
  *(_QWORD *)(a1 + 224) = v12;
  *(_IO_STATUS_BLOCK *)(a1 + 256) = v18;
  if ( v11 >= 0 )
  {
    v17 = 0LL;
    v13 = ObReferenceObjectByHandle(v12, 0, (POBJECT_TYPE)IoFileObjectType, 0, &v17, 0LL);
    *(_QWORD *)(a1 + 232) = v17;
    if ( v13 >= 0 && !RIMIsRunningOnDesktop(v14) && rimIsCrossSessionDevice(a1) )
    {
      RIMCloseDev(a1);
      return (unsigned int)-1073741790;
    }
  }
  return (unsigned int)v13;
}
