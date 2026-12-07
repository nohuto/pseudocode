/*
 * XREFs of RIMDiscoverSpecificDevice
 * Callers:
 *     RIMRegisterForInputWithCallbacks
 * Callees:
 *     RIMCreateDev
 *     RIMDoOnPnpNotification
 *     RIMFreeDev
 *     RimInputTypeToDeviceType
 */

__int64 __fastcall RIMDiscoverSpecificDevice(_DWORD *Object, const UNICODE_STRING *a2)
{
  unsigned int v4; // eax
  int v5; // ebx
  __int64 v6; // r8
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  v8 = 0LL;
  v4 = RimInputTypeToDeviceType(Object[21]);
  v5 = RIMCreateDev(Object, v4, a2, 1LL, 0, 0LL, (UNICODE_STRING **)&v8);
  if ( v5 >= 0 )
  {
    *(_DWORD *)(v8 + 184) |= 1u;
    v5 = RIMDoOnPnpNotification((__int64)Object, v8, v6);
    if ( v5 < 0 )
    {
      RIMFreeDev((__int64)Object, v8);
    }
  }
  return (unsigned int)v5;
}
