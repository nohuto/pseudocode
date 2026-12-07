/*
 * XREFs of SdbpCheckExe
 * Callers:
 *     SdbpSearchDB
 * Callees:
 *     AslLogCallPrintf
 *     memset
 *     SdbpCheckForMatch
 */

__int64 __fastcall SdbpCheckExe(
        __int64 a1,
        _RTL_RUN_ONCE *a2,
        unsigned int a3,
        _DWORD *a4,
        __int64 a5,
        int a6,
        int *a7,
        void *a8)
{
  unsigned int v9; // ebx
  int v12; // edi
  __int64 v13; // rdx
  int v14; // eax
  int v15; // [rsp+30h] [rbp-18h] BYREF
  int v16[5]; // [rsp+34h] [rbp-14h] BYREF

  v15 = 2;
  v9 = 0;
  v16[0] = 0;
  if ( (unsigned int)SdbpCheckForMatch(a1, a2, a3, a5, &v15, v16) )
  {
    v12 = v15;
    if ( (a6 != 1 || v15 == 2) && (a6 != 2 || v15 != 2) )
    {
      if ( v15 == 1 )
      {
        memset(a8, 0, 0x80uLL);
        *a4 = 0;
      }
      v13 = (unsigned int)*a4;
      if ( (unsigned int)v13 < 0x10 )
      {
        v14 = v16[0];
        *((_DWORD *)a8 + 2 * v13) = a3;
        *((_DWORD *)a8 + 2 * v13 + 1) = v14;
        *a4 = v13 + 1;
        v9 = 1;
        if ( a7 )
        {
          *a7 = v12;
        }
      }
      else
      {
        AslLogCallPrintf(
          1LL,
          (__int64)"SdbpCheckExe",
          3985LL,
          (__int64)"The number of matching EXEs exceeded the max allowed");
        ++*a4;
        return 0;
      }
    }
  }
  return v9;
}
