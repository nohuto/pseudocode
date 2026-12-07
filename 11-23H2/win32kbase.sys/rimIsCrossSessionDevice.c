/*
 * XREFs of rimIsCrossSessionDevice
 * Callers:
 *     RIMOpenDev
 * Callees:
 *     RIMGetPointerDevicePDO
 */

_BOOL8 __fastcall rimIsCrossSessionDevice(__int64 a1)
{
  _FILE_OBJECT *v1; // rcx
  BOOL v2; // ebx
  PDEVICE_OBJECT RelatedDeviceObject; // rax
  _DEVICE_OBJECT *v4; // rdi
  __int64 v5; // rcx
  int v6; // edx
  int Data; // [rsp+60h] [rbp+8h] BYREF
  ULONG Type; // [rsp+68h] [rbp+10h] BYREF
  ULONG RequiredSize; // [rsp+70h] [rbp+18h] BYREF
  PDEVICE_OBJECT Pdo; // [rsp+78h] [rbp+20h] BYREF

  v1 = *(_FILE_OBJECT **)(a1 + 232);
  v2 = 0;
  Pdo = 0LL;
  RelatedDeviceObject = IoGetRelatedDeviceObject(v1);
  v4 = RelatedDeviceObject;
  if ( RelatedDeviceObject )
  {
    ObfReferenceObject(RelatedDeviceObject);
    if ( (int)RIMGetPointerDevicePDO(v4, &Pdo) >= 0 )
    {
      Data = 0;
      RequiredSize = 0;
      Type = 0;
      if ( IoGetDevicePropertyData(Pdo, &DEVPKEY_Device_SessionId, 0, 0, 4u, &Data, &RequiredSize, &Type) >= 0 )
      {
        v6 = *(_DWORD *)SGDGetUserSessionState(v5);
        v2 = Data != v6;
      }
      ObfDereferenceObject(Pdo);
    }
    ObfDereferenceObject(v4);
  }
  return v2;
}
