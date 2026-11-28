/*
 * XREFs of PciFpbResourceDescriptorFindLongestConsecutiveRange @ 0x1C0023EA0
 * Callers:
 *     PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot @ 0x1C0073528 (PciFpbRequestLongestConsecutiveBusNumberRangeFromRoot.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall PciFpbResourceDescriptorFindLongestConsecutiveRange(__int64 a1, _QWORD *a2)
{
  _QWORD *v3; // r10
  unsigned __int64 v4; // r9
  _QWORD *v5; // rdx
  _QWORD *v6; // r8
  _QWORD *v7; // rcx
  unsigned __int64 result; // rax
  ULONG StartingIndex; // [rsp+30h] [rbp+8h] BYREF

  StartingIndex = 0;
  if ( *(_DWORD *)a1 != 1 )
  {
    if ( (unsigned int)(*(_DWORD *)a1 - 2) <= 1 )
    {
      v3 = (_QWORD *)(a1 + 8);
      v4 = 0LL;
      v5 = *(_QWORD **)(a1 + 8);
      v6 = 0LL;
      if ( v5 != (_QWORD *)(a1 + 8) )
      {
        if ( v5 )
        {
          do
          {
            if ( !v6 || v5[4] - v5[3] + 1LL > v4 )
            {
              v6 = v5;
              v4 = v5[4] - v5[3] + 1LL;
            }
            v7 = (_QWORD *)*v5;
            v5 = v7;
          }
          while ( v7 != v3 && v7 );
          if ( v6 )
          {
            result = v4;
            *a2 = v6[3];
            return result;
          }
        }
      }
    }
    return 0LL;
  }
  LODWORD(result) = RtlFindLongestRunClear((PRTL_BITMAP)(a1 + 8), &StartingIndex);
  if ( !(_DWORD)result )
    return 0LL;
  *a2 = StartingIndex;
  return (unsigned int)result;
}
