/*
 * XREFs of sub_180178990 @ 0x180178990
 * Callers:
 *     CreateProcessInternalW @ 0x1800451E0 (CreateProcessInternalW.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180178990(HANDLE TokenHandle, __int64 a2)
{
  __int64 result; // rax

  result = 0LL;
  if ( a2 && !*(_QWORD *)(a2 + 24) )
  {
    if ( !*(_BYTE *)(a2 + 32) )
      return result;
    if ( *(_QWORD *)(a2 + 8) )
      return sub_180178360(TokenHandle, a2);
  }
  return 3221225485LL;
}
