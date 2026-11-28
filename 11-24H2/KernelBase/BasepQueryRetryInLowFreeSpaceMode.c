/*
 * XREFs of BasepQueryRetryInLowFreeSpaceMode @ 0x1800FC0E4
 * Callers:
 *     BaseCopyStream @ 0x1800D5294 (BaseCopyStream.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepQueryRetryInLowFreeSpaceMode(
        __int64 *a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax

  result = 0LL;
  if ( a3 == 112 && a1 && !a1[18] )
  {
    if ( a1[19] )
    {
      a1[8] = a5;
      a1[9] = a6;
      *((_DWORD *)a1 + 12) = 4;
      *((_DWORD *)a1 + 13) = 6;
      *((_DWORD *)a1 + 23) = 112;
      *((_DWORD *)a1 + 6) = 112;
      a1[7] = a4;
      return BasepCopyFileCallbackNew(a1);
    }
    else
    {
      return 1LL;
    }
  }
  return result;
}
