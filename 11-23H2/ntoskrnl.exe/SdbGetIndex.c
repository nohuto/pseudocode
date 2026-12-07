/*
 * XREFs of SdbGetIndex
 * Callers:
 *     SdbFindFirstStringIndexedTag
 *     SdbpFindFirstIndexedWildCardTag
 *     SdbpSearchDB
 * Callees:
 *     AslLogCallPrintf
 *     RtlRunOnceExecuteOnce
 */

__int64 __fastcall SdbGetIndex(_RTL_RUN_ONCE *Parameter, __int16 a2, __int16 a3, _DWORD *a4)
{
  unsigned int v7; // edi
  NTSTATUS v8; // eax
  int v9; // ecx
  __int64 v10; // r8
  _WORD *v11; // rax
  __int16 v12; // r9
  __int64 v13; // rcx
  PVOID Context; // [rsp+50h] [rbp+8h] BYREF

  Context = 0LL;
  v7 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  v8 = RtlRunOnceExecuteOnce(Parameter + 327, InitOnceScanIndexes, Parameter, &Context);
  if ( v8 < 0 )
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbGetIndex",
      1063LL,
      (__int64)"RtlRunOnceExecuteOnce failed for InitOnceScanIndexes [%x]",
      v8);
  }
  else
  {
    v9 = 0;
    v10 = 0LL;
    v11 = (char *)Context + 6;
    do
    {
      v12 = *(v11 - 1);
      if ( !v12 )
      {
        break;
      }
      if ( v12 == a2 && *v11 == a3 )
      {
        v13 = 5LL * v9;
        v7 = *((_DWORD *)Context + 2 * v13);
        if ( a4 )
        {
          *a4 = *((_DWORD *)Context + 2 * v13 + 8);
        }
        return v7;
      }
      ++v9;
      ++v10;
      v11 += 20;
    }
    while ( v10 < 64 );
  }
  return v7;
}
