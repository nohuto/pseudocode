/*
 * XREFs of CHideSelectedCommand_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     CreateInstance_CHideSelectedCommand_
 */

__int64 __fastcall CHideSelectedCommand_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  *a3 = 0LL;
  if ( a1 )
  {
    return 2147746064LL;
  }
  else
  {
    return CreateInstance_CHideSelectedCommand_(a2, a3);
  }
}
