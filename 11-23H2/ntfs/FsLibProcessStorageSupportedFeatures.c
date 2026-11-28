/*
 * XREFs of FsLibProcessStorageSupportedFeatures @ 0x1C02085F0
 * Callers:
 *     NtfsBypassIoInit @ 0x1C02092EC (NtfsBypassIoInit.c)
 * Callees:
 *     FsLibProcessStorageSupportedFeaturesStack @ 0x1C0208684 (FsLibProcessStorageSupportedFeaturesStack.c)
 */

_UNKNOWN **__fastcall FsLibProcessStorageSupportedFeatures(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8)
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
      return (_UNKNOWN **)FsLibProcessStorageSupportedFeaturesStack(a1, v11, a4, a5, a6, a7, a8);
  }
  return result;
}
