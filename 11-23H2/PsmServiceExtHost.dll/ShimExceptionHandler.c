/*
 * XREFs of ShimExceptionHandler
 * Callers:
 *     SdbInitDatabaseEx
 *     SdbReleaseDatabase
 * Callees:
 *     AslLogCallPrintf
 */

_BOOL8 __fastcall ShimExceptionHandler(const void **a1)
{
  AslLogCallPrintf(
    1LL,
    (__int64)"ShimExceptionHandler",
    235LL,
    (__int64)"Shim Exception %#x in module \"%hs\", line %d, at address %Ix. flags:%#x. !exr %#p !cxr %#p",
    *(_DWORD *)*a1,
    (const char *)word_1800B7A68,
    0,
    *((_QWORD *)a1[1] + 31),
    *((_DWORD *)*a1 + 1),
    *a1,
    a1[1]);
  return *(_DWORD *)*a1 != -1073741571;
}
