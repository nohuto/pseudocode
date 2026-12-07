/*
 * XREFs of ?ValidateDescriptorInSharedMemory@SpatialBlock@@QEAAJXZ
 * Callers:
 *     ?Initialize@SpatialBlock@@QEAAJPEAEI@Z
 *     ?ValidateBlockDescriptors@CSpatialCrossProcessBaseEndpoint@@AEAAJXZ
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SpatialBlock::ValidateDescriptorInSharedMemory(SpatialBlock *this)
{
  _DWORD *v1; // rax
  __int64 v2; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (_DWORD *)*((_QWORD *)this + 4);
  if ( *v1 != 28 )
  {
    v2 = 122LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v2,
      (__int64)"avcore\\audiocore\\engine\\core\\endpoint\\spatialcrossprocess\\SpatialBlock.h",
      (const char *)0x887C0045LL);
    return 2289827909LL;
  }
  if ( !v1[2] )
  {
    v2 = 123LL;
    goto LABEL_3;
  }
  if ( v1[6] != 1396785732 )
  {
    v2 = 124LL;
    goto LABEL_3;
  }
  return 0LL;
}
