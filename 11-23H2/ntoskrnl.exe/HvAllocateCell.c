/*
 * XREFs of HvAllocateCell
 * Callers:
 *     CmpAddSubKeyEx
 *     CmpAddValueKeyNew
 *     CmpAddValueKeyTombstone
 *     CmpAddValueToListEx
 *     CmpConcatenateValueLists
 *     CmpCopyCell
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCreateChild
 *     CmpCreateHiveRootCell
 *     CmpCreateRootNode
 *     CmpCreateTombstone
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmpLightWeightPrepareRenameKeyUoW
 *     CmpSetSecurityDescriptorInfo
 *     CmpSetValueDataExisting
 *     CmpSetValueDataNew
 *     CmpSetValueKeyExisting
 *     CmpSplitLeaf
 *     CmRenameKey
 *     HvDuplicateCell
 * Callees:
 *     HvpDoAllocateCell
 */

__int64 __fastcall HvAllocateCell(ULONG_PTR a1, int a2, int a3, _DWORD *a4, __int64 *a5, __int64 a6)
{
  unsigned int v6; // eax
  int v8; // r10d
  unsigned int i; // edx
  __int64 result; // rax
  unsigned int v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = 0;
  v6 = (a2 + 11) & 0xFFFFFFF8;
  v8 = 0;
  for ( i = 0x4000; v6 > i; i *= 2 )
  {
    ++v8;
  }
  if ( !v8 )
  {
    i = v6;
  }
  if ( i > 0x100000 )
  {
    return 3221225626LL;
  }
  result = HvpDoAllocateCell(a1, i, a3, &v11, a5, a6);
  if ( (int)result >= 0 )
  {
    *a4 = v11;
    return 0LL;
  }
  return result;
}
