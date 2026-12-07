/*
 * XREFs of _CmGetMatchingDeviceContainerListWorker
 * Callers:
 *     _CmGetMatchingDeviceContainerList
 * Callees:
 *     _PnpCtxGetCachedContextBaseKey
 *     _PnpGetGenericObjectList
 */

__int64 __fastcall CmGetMatchingDeviceContainerListWorker(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _WORD *a4,
        unsigned int a5,
        _DWORD *a6)
{
  __int64 result; // rax
  __int64 v11; // r8
  void *v12; // [rsp+40h] [rbp-28h] BYREF
  _QWORD v13[3]; // [rsp+48h] [rbp-20h] BYREF

  v12 = 0LL;
  result = PnpCtxGetCachedContextBaseKey(a1, 10, &v12);
  if ( (int)result >= 0 )
  {
    v13[0] = a2;
    v13[1] = a3;
    return PnpGetGenericObjectList(a1, v12, v11, (__int64)v13, a4, a5, a6);
  }
  return result;
}
