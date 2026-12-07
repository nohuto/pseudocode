/*
 * XREFs of IPsecDeleteSeqRange
 * Callers:
 *     IPSecDestroySa
 *     IPsecInsertNewSeqRange
 *     IPsecOptionalMergeSeqRangeWithNextRange
 * Callees:
 *     WfpNamedPoolFree
 */

__int64 __fastcall IPsecDeleteSeqRange(__int64 a1, _QWORD **a2)
{
  _QWORD *v2; // r8
  __int64 result; // rax
  PVOID v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a2;
  if ( *a2 )
  {
    *a2 = (_QWORD *)*v2;
    v5 = v2;
    result = WfpNamedPoolFree('resI', &v5);
    --*(_DWORD *)(a1 + 8);
  }
  return result;
}
