/*
 * XREFs of PerfpGetBufferPointer @ 0x18009AF70
 * Callers:
 *     PerfDecrementULongLongCounterValue @ 0x18009AE90 (PerfDecrementULongLongCounterValue.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PerfpGetBufferPointer(_QWORD *a1, __int64 a2, int a3, int a4)
{
  __int64 v4; // rbx
  unsigned int i; // eax
  _DWORD *v7; // r8

  v4 = *(_QWORD *)(a2 - 40);
  for ( i = 0; ; ++i )
  {
    if ( i >= *(_DWORD *)(v4 + 224) )
      return 1168LL;
    v7 = (_DWORD *)(v4 + 32LL * i + 232);
    if ( *v7 == a3 )
      break;
  }
  if ( !v7 )
    return 1168LL;
  if ( a4 )
  {
    if ( (v7[2] & 1) == 0 && a4 == v7[4] )
      goto LABEL_10;
    return 87LL;
  }
  else
  {
    if ( (v7[2] & 1) != 0 )
    {
LABEL_10:
      *a1 = a2 + (unsigned int)v7[7];
      return 0LL;
    }
    return 87LL;
  }
}
