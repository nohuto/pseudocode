/*
 * XREFs of ?_SetOwnerProc@CMergedFolder@@CAHPEAX0@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CMergedFolder::_SetOwnerProc(__int64 *p, void *pData)
{
  __int64 result; // rax

  result = 0LL;
  if ( *p )
  {
    IUnknown_SetOwner(*p, pData);
    return 1LL;
  }
  return result;
}
