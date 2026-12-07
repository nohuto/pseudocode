/*
 * XREFs of CmpPrepareForSubtreeInvalidation
 * Callers:
 *     CmpPerformUnloadKey
 *     CmpPrepareToInvalidateAllHigherLayerKcbsPostCallback
 *     CmpSaveBootControlSet
 *     CmpTransMgrFreeVolatileData
 *     CmRenameKey
 *     CmRestoreKey
 * Callees:
 *     CmpEnumerateAllOpenSubKeys
 */

__int64 __fastcall CmpPrepareForSubtreeInvalidation(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax
  _DWORD v4[4]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+30h] [rbp-18h]
  int v6; // [rsp+38h] [rbp-10h]
  int v7; // [rsp+3Ch] [rbp-Ch]

  v7 = 0;
  v5 = a3;
  v6 = a2;
  CmpEnumerateAllOpenSubKeys(
    a1,
    0,
    (__int64 (__fastcall *)(__int64, __int64))CmpPrepareForSubtreeInvalidationWorker,
    (__int64)v4,
    0LL,
    0LL);
  result = v4[0];
  if ( v4[0] >= 0 )
  {
    if ( v4[1] )
    {
      return 3221225761LL;
    }
    else
    {
      return v4[2] != 0 ? 0xC000022D : 0;
    }
  }
  return result;
}
