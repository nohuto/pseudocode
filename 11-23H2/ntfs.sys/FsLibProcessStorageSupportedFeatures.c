/*
 * XREFs of FsLibProcessStorageSupportedFeatures
 * Callers:
 *     NtfsBypassIoInit
 * Callees:
 *     FsLibProcessStorageSupportedFeaturesStack
 */

_UNKNOWN **__fastcall FsLibProcessStorageSupportedFeatures(
        _DWORD *a1,
        __int64 a2,
        _DEVICE_OBJECT *a3,
        _DEVICE_OBJECT *a4,
        UNICODE_STRING *a5,
        UNICODE_STRING *a6,
        _WORD *a7,
        _DWORD *a8)
{
  _UNKNOWN **result; // rax
  __int64 v11; // rdx
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  if ( *a1 == -1 )
  {
    *a1 = 1;
    result = (_UNKNOWN **)FsLibProcessStorageSupportedFeaturesStack(a1, a2, a3, a5, a6, a7, 0LL);
    if ( a4 )
    {
      return (_UNKNOWN **)FsLibProcessStorageSupportedFeaturesStack(a1, v11, a4, a5, a6, a7, a8);
    }
  }
  return result;
}
