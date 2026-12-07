/*
 * XREFs of ?GetSensorHostingProcessHandle@CBaseInput@@IEBAPEAXXZ
 * Callers:
 *     ?GetCursorUpdateHandle@CMouseSensor@@QEBAPEAXXZ
 * Callees:
 *     LockProcessByClientId
 */

HANDLE __fastcall CBaseInput::GetSensorHostingProcessHandle(CBaseInput *this)
{
  void *v1; // rcx
  NTSTATUS v2; // eax
  __int64 v3; // rcx
  HANDLE Handle; // [rsp+50h] [rbp+8h] BYREF
  PVOID Object; // [rsp+58h] [rbp+10h] BYREF

  v1 = (void *)*((int *)this + 334);
  Object = 0LL;
  Handle = (HANDLE)-1LL;
  if ( (int)LockProcessByClientId(v1, (PEPROCESS *)&Object) >= 0 )
  {
    v2 = ObOpenObjectByPointer(Object, 0x200u, 0LL, 0x20000u, 0LL, 0, &Handle);
    v3 = (__int64)Handle;
    if ( v2 < 0 )
    {
      v3 = -1LL;
    }
    Handle = (HANDLE)v3;
    ObfDereferenceObject(Object);
  }
  return Handle;
}
