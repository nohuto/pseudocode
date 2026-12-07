/*
 * XREFs of EtwpCheckForPoolTagFilterExtension
 * Callers:
 *     EtwpStartLogger
 *     EtwpUpdateTrace
 * Callees:
 *     EtwpGetFlagExtension
 *     EtwpUpdateTagFilter
 */

__int64 __fastcall EtwpCheckForPoolTagFilterExtension(__int64 a1, __int64 a2, char a3)
{
  unsigned __int16 *FlagExtension; // rax
  __int64 v5; // r11
  __int64 v6; // rcx
  unsigned __int16 v8; // dx

  FlagExtension = EtwpGetFlagExtension(a2, 4);
  if ( !FlagExtension )
  {
    if ( a3 )
    {
      v6 = 5 * v5;
      *(_DWORD *)&EtwpPoolTagFilter[2 * v6 + 2] = 42;
      EtwpPoolTagFilter[2 * v6] = 1;
    }
    return 0LL;
  }
  v8 = (unsigned __int16)(4 * *FlagExtension - 4) >> 2;
  if ( v8 <= 4u )
  {
    EtwpUpdateTagFilter((_DWORD *)FlagExtension + 1, v8, (__int64)&EtwpPoolTagFilter[10 * v5]);
    return 0LL;
  }
  return 3221225485LL;
}
