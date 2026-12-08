/*
 * XREFs of IoCreateController
 * Callers:
 *     DifIoCreateControllerWrapper
 * Callees:
 *     KeInitializeDeviceQueue
 *     memset
 *     ObCloseHandle
 *     ObCreateObjectEx
 *     ObInsertObjectEx
 */

PCONTROLLER_OBJECT __stdcall IoCreateController(ULONG Size)
{
  _CONTROLLER_OBJECT *v1; // rbx
  __int64 v2; // rdi
  __int64 v4; // [rsp+20h] [rbp-60h]
  _QWORD v5[3]; // [rsp+50h] [rbp-30h] BYREF
  int v6; // [rsp+68h] [rbp-18h]
  int v7; // [rsp+6Ch] [rbp-14h]
  __int128 v8; // [rsp+70h] [rbp-10h]
  PVOID Object; // [rsp+A8h] [rbp+28h] BYREF
  HANDLE Handle; // [rsp+B0h] [rbp+30h] BYREF

  v1 = 0LL;
  v2 = Size;
  v5[0] = 48LL;
  v7 = 0;
  v6 = IopCaseInsensitive != 0 ? 576 : 512;
  Object = 0LL;
  Handle = 0LL;
  v5[1] = 0LL;
  v5[2] = 0LL;
  v8 = 0LL;
  if ( (int)ObCreateObjectEx(0, (POBJECT_TYPE)IoControllerObjectType, (__int64)v5, 0, v4, Size + 72, 0, 0, &Object, 0LL) >= 0
    && (int)ObInsertObjectEx((char *)Object, 0LL, 3, 1, 0, &Object, (__int64 *)&Handle) >= 0 )
  {
    ObCloseHandle(Handle, 0);
    v1 = (_CONTROLLER_OBJECT *)Object;
    memset(Object, 0, v2 + 72);
    v1->Type = 2;
    v1->Size = v2 + 72;
    v1->ControllerExtension = &v1[1];
    KeInitializeDeviceQueue(&v1->DeviceWaitQueue);
  }
  return v1;
}
