/*
 * XREFs of CmpInvalidateSubtree
 * Callers:
 *     CmpInvalidateAllHigherLayerKcbsPostCallback
 *     CmpPerformUnloadKey
 *     CmpSaveBootControlSet
 *     CmpTransMgrFreeVolatileData
 *     CmRenameKey
 *     CmRestoreKey
 * Callees:
 *     CmpEnumerateAllOpenSubKeys
 */

unsigned __int64 __fastcall CmpInvalidateSubtree(__int64 a1, unsigned int a2, unsigned int a3, __int64 a4, _DWORD *a5)
{
  unsigned __int64 result; // rax
  _QWORD v6[5]; // [rsp+20h] [rbp-28h] BYREF

  v6[2] = a4;
  result = CmpEnumerateAllOpenSubKeys(
             a1,
             a3 & 1,
             (__int64 (__fastcall *)(__int64, __int64))CmpInvalidateSubtreeWorker,
             (__int64)v6,
             a2,
             a3);
  if ( a5 )
  {
    result = HIDWORD(v6[0]);
    *a5 = HIDWORD(v6[0]);
  }
  return result;
}
