/*
 * XREFs of PmPerfCounterIdleUpdate @ 0x1C0004410
 * Callers:
 *     PmWmiCounterIoComplete @ 0x1C0004340 (PmWmiCounterIoComplete.c)
 *     PmPerfCounterQuery @ 0x1C001D8D8 (PmPerfCounterQuery.c)
 *     PmWmiCounterQuery @ 0x1C001DB90 (PmWmiCounterQuery.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmPerfCounterIdleUpdate(__int64 a1, __int64 a2, char a3, char a4)
{
  __int64 v5; // rcx
  __int64 v7; // rax
  __int64 v8; // r8
  signed __int64 v9; // rax
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rax
  __int64 v14; // r8

  v5 = 1LL;
  v7 = a3 != 0;
  if ( a4 )
  {
    v8 = 0xFFFFFFFFLL - (a3 != 0);
    if ( *(_DWORD *)(a1 + 64) == 1 )
      *(_QWORD *)(a1 + 80) = a2;
    v5 = 0xFFFFFFFFLL;
    v7 = v8;
    if ( a3 )
    {
      v5 = 0xFFFFFFFFLL;
      if ( *(_DWORD *)(a1 + 68) == 1 )
      {
        *(_QWORD *)(a1 + 88) = a2;
        v5 = 0xFFFFFFFFLL;
      }
    }
  }
  v9 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 64), v5 | (v7 << 32)) + (v5 | (v7 << 32));
  if ( a4 || (_DWORD)v9 != 1 && (!a3 || HIDWORD(v9) != 1) )
    return 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 72) + 8LL * HIDWORD(KeGetPcr()[1].LockArray));
  if ( v11 )
  {
    if ( (_DWORD)v9 == 1 )
    {
      v12 = *(_QWORD *)(a1 + 80);
      if ( a2 > v12 )
        *(_QWORD *)(v11 + 40) += a2 - v12;
    }
    if ( a3 )
    {
      if ( HIDWORD(v9) == 1 )
      {
        v14 = *(_QWORD *)(a1 + 88);
        if ( a2 > v14 )
          *(_QWORD *)(v11 + 104) += a2 - v14;
      }
    }
  }
  if ( (_DWORD)v9 == 1 && (v13 = *(_QWORD *)(a1 + 80), a2 > v13) )
    return a2 - v13;
  else
    return 0LL;
}
