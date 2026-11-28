/*
 * XREFs of FsLibProcessStorageSupportedFeatures @ 0x1C01FF040
 * Callers:
 *     NtfsBypassIoInit @ 0x1C01FFCC8 (NtfsBypassIoInit.c)
 * Callees:
 *     FsLibProcessStorageSupportedFeaturesStack @ 0x1C01FF0C0 (FsLibProcessStorageSupportedFeaturesStack.c)
 */

_UNKNOWN **__fastcall FsLibProcessStorageSupportedFeatures(
        _DWORD *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  _UNKNOWN **result; // rax
  __int64 v10; // rdx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h] BYREF

  result = &retaddr;
  if ( *a1 == -1 )
  {
    *a1 = 1;
    result = (_UNKNOWN **)FsLibProcessStorageSupportedFeaturesStack(a1, a2, a3, 0LL, a6, a7);
    if ( a4 )
    {
      if ( *a1 )
        return (_UNKNOWN **)FsLibProcessStorageSupportedFeaturesStack(a1, v10, a4, a5, a6, a7);
    }
  }
  return result;
}
