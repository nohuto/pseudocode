/*
 * XREFs of _PnpStringFromGuid
 * Callers:
 *     _CmBuildDevicePanelId
 *     _CmSetDeviceMappedPropertyFromRegProp
 *     _PnpDeviceRaisePropertyChangeEventWorker
 *     IoGetDeviceInterfaceAlias
 *     IopGetDeviceInterfaces
 *     IopRegisterDeviceInterface
 *     PiDcHandleDeviceEvent
 *     PiDcHandleInterfaceEvent
 *     PiDmCacheDataEncode
 *     PiDmGetReferencedObjectFromProperty
 *     PiDmListInitEnumCallback
 *     PiDmObjectGetCachedCmProperty
 *     PiDqObjectManagerEnumerateAndRegisterQuery
 *     PipCreateComputerId
 *     PiPnpRtlGatherInstallerClassChangeInfo
 *     PiPnpRtlGatherInterfaceDeleteInfo
 *     PiSwPdoPnPDispatch
 * Callees:
 *     RtlStringCchPrintfExW
 */

NTSTATUS __fastcall PnpStringFromGuid(GUID *a1, wchar_t *a2)
{
  unsigned int Data1; // [rsp+30h] [rbp-78h]
  int Data2; // [rsp+38h] [rbp-70h]
  int Data3; // [rsp+40h] [rbp-68h]
  int v6; // [rsp+48h] [rbp-60h]
  int v7; // [rsp+50h] [rbp-58h]
  int v8; // [rsp+58h] [rbp-50h]
  int v9; // [rsp+60h] [rbp-48h]
  int v10; // [rsp+68h] [rbp-40h]
  int v11; // [rsp+70h] [rbp-38h]
  int v12; // [rsp+78h] [rbp-30h]
  int v13; // [rsp+80h] [rbp-28h]

  v13 = a1->Data4[7];
  v12 = a1->Data4[6];
  v11 = a1->Data4[5];
  v10 = a1->Data4[4];
  v9 = a1->Data4[3];
  v8 = a1->Data4[2];
  v7 = a1->Data4[1];
  v6 = a1->Data4[0];
  Data3 = a1->Data3;
  Data2 = a1->Data2;
  Data1 = a1->Data1;
  return RtlStringCchPrintfExW(
           a2,
           0x27uLL,
           0LL,
           0LL,
           0x800u,
           L"{%08lx-%04x-%04x-%02x%02x-%02x%02x%02x%02x%02x%02x}",
           Data1,
           Data2,
           Data3,
           v6,
           v7,
           v8,
           v9,
           v10,
           v11,
           v12,
           v13);
}
