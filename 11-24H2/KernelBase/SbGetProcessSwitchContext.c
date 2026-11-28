/*
 * XREFs of SbGetProcessSwitchContext @ 0x1800F4ABC
 * Callers:
 *     CreateFileInternal @ 0x18001E284 (CreateFileInternal.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SbGetProcessSwitchContext(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 )
  {
    result = a1 + 2016;
    if ( a1 == -2016 || !*(_DWORD *)(a1 + 2064) )
      return 0LL;
  }
  return result;
}
