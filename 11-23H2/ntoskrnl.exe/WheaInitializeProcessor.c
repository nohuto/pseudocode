/*
 * XREFs of WheaInitializeProcessor
 * Callers:
 *     KiStartDynamicProcessor
 * Callees:
 *     ExAllocatePool2
 *     WheapCallErrorSourceInitialize
 */

__int64 __fastcall WheaInitializeProcessor(__int64 a1, unsigned int a2)
{
  __int64 result; // rax
  _QWORD *Pool2; // rax
  _QWORD *v6; // rdx
  __int64 i; // rbx

  result = 0LL;
  if ( a2 )
  {
    for ( i = qword_140CF7B28; (__int64 *)i != &qword_140CF7B28; i = *(_QWORD *)i )
    {
      if ( *(_DWORD *)(i + 108) == 1 )
      {
        *(_DWORD *)(i + 108) = 2;
        result = WheapCallErrorSourceInitialize(i, a2);
        if ( (int)result < 0 )
        {
          *(_DWORD *)(i + 108) = 1;
          return result;
        }
      }
    }
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, 0x18uLL, 'aehW');
    v6 = Pool2;
    if ( Pool2 )
    {
      Pool2[1] = &WheapErrorSourceTable;
      *(_DWORD *)Pool2 = dword_140CF7B1C;
      Pool2[2] = &WheapWorkQueue;
      result = 0LL;
      *(_QWORD *)(a1 + 34464) = v6;
    }
    else
    {
      LODWORD(WheapStatus) = WheapStatus + 1;
      result = 3221225626LL;
      HIDWORD(WheapStatus) |= 0x10u;
    }
  }
  return result;
}
