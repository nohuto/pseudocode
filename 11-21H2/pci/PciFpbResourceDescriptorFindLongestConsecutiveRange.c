/*
 * XREFs of PciFpbResourceDescriptorFindLongestConsecutiveRange @ 0x1C002197C
 * Callers:
 *     PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x1C006F95C (PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciFpbResourceDescriptorFindLongestConsecutiveRange(__int64 a1, _QWORD *a2)
{
  unsigned __int64 v3; // r9
  _QWORD *v4; // rdx
  _QWORD *v5; // r8
  unsigned __int64 result; // rax
  ULONG StartingIndex; // [rsp+30h] [rbp+8h] BYREF

  StartingIndex = 0;
  if ( *(_DWORD *)a1 == 1 )
  {
    LODWORD(result) = RtlFindLongestRunClear((PRTL_BITMAP)(a1 + 8), &StartingIndex);
    if ( (_DWORD)result )
    {
      *a2 = StartingIndex;
      return (unsigned int)result;
    }
    return 0LL;
  }
  if ( (unsigned int)(*(_DWORD *)a1 - 2) > 1 )
    return 0LL;
  v3 = 0LL;
  v4 = *(_QWORD **)(a1 + 8);
  v5 = 0LL;
  if ( v4 == (_QWORD *)(a1 + 8) || !v4 )
    return 0LL;
  do
  {
    if ( !v5 || v4[4] - v4[3] + 1LL > v3 )
    {
      v5 = v4;
      v3 = v4[4] - v4[3] + 1LL;
    }
    v4 = (_QWORD *)*v4;
  }
  while ( v4 != (_QWORD *)(a1 + 8) && v4 );
  result = v3;
  *a2 = v5[3];
  return result;
}
