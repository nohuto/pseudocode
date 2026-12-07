/*
 * XREFs of SdbGetIndex
 * Callers:
 *     SdbFindFirstDWORDIndexedTag
 * Callees:
 *     AslLogCallPrintf
 */

__int64 __fastcall SdbGetIndex(_RTL_RUN_ONCE *Parameter, __int64 a2, __int64 a3, _DWORD *a4)
{
  unsigned int v5; // edi
  NTSTATUS v6; // eax
  int v7; // r8d
  __int64 v8; // rdx
  _WORD *i; // rax
  PVOID Context; // [rsp+40h] [rbp+8h] BYREF

  Context = 0LL;
  v5 = 0;
  if ( a4 )
  {
    *a4 = 0;
  }
  v6 = RtlRunOnceExecuteOnce(Parameter + 327, InitOnceScanIndexes, Parameter, &Context);
  if ( v6 >= 0 )
  {
    v7 = 0;
    v8 = 0LL;
    for ( i = (char *)Context + 6; *(i - 1); i += 20 )
    {
      if ( *(i - 1) == 28685 && *i == 16405 )
      {
        v5 = *((_DWORD *)Context + 10 * v7);
        if ( a4 )
        {
          *a4 = *((_DWORD *)Context + 10 * v7 + 8);
        }
        return v5;
      }
      ++v7;
      if ( ++v8 >= 64 )
      {
        return v5;
      }
    }
  }
  else
  {
    AslLogCallPrintf(
      1LL,
      (__int64)"SdbGetIndex",
      1063LL,
      (__int64)"RtlRunOnceExecuteOnce failed for InitOnceScanIndexes [%x]",
      v6);
  }
  return v5;
}
