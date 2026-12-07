/*
 * XREFs of InitOnceGetStringTableOffset
 * Callers:
 *     <none>
 * Callees:
 *     AslLogCallPrintf
 *     SdbFindFirstTag
 */

__int64 __fastcall InitOnceGetStringTableOffset(PRTL_RUN_ONCE RunOnce, char *Parameter, PVOID *Context)
{
  unsigned int v3; // ebx
  int FirstTag; // eax
  _DWORD *v8; // rsi

  v3 = 0;
  if ( !Parameter )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"InitOnceGetStringTableOffset",
      690LL,
      (__int64)"PDB was not supplied for InitOnceGetStringTableOffset");
    return 0LL;
  }
  if ( !Context )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"InitOnceGetStringTableOffset",
      696LL,
      (__int64)"No return context was supplied for InitOnceGetStringTableOffset");
    return 0LL;
  }
  FirstTag = SdbFindFirstTag((__int64)Parameter, 0, 30721);
  v8 = Parameter + 2632;
  *v8 = FirstTag;
  if ( FirstTag )
  {
    *Context = v8;
    return 1;
  }
  else
  {
    AslLogCallPrintf(1LL, (__int64)"InitOnceGetStringTableOffset", 706LL, (__int64)"No stringtable in DB");
  }
  return v3;
}
