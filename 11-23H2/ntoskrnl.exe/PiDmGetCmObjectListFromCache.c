/*
 * XREFs of PiDmGetCmObjectListFromCache
 * Callers:
 *     PiPnpRtlCmActionCallback
 *     PiPnpRtlGetFilteredDeviceInterfaceList
 *     PiPnpRtlGetFilteredDeviceList
 * Callees:
 *     _CmMapCmObjectTypeToPnpObjectType
 *     PiDmGetObjectList
 */

__int64 __fastcall PiDmGetCmObjectListFromCache(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        _DWORD *a6)
{
  int v6; // eax
  _WORD *v7; // r9
  _QWORD v9[2]; // [rsp+30h] [rbp-28h] BYREF
  int v10; // [rsp+40h] [rbp-18h]
  int v11; // [rsp+44h] [rbp-14h]

  v11 = 0;
  v9[0] = a2;
  v9[1] = a3;
  v10 = a1;
  v6 = CmMapCmObjectTypeToPnpObjectType(a1);
  return PiDmGetObjectList(v6, (__int64)PiDmCmObjectMatchCallback, (__int64)v9, v7, a5, a6);
}
