/*
 * XREFs of sub_1C0026D44 @ 0x1C0026D44
 * Callers:
 *     sub_1C003A754 @ 0x1C003A754 (sub_1C003A754.c)
 * Callees:
 *     sub_1C00139F0 @ 0x1C00139F0 (sub_1C00139F0.c)
 *     sub_1C0015E08 @ 0x1C0015E08 (sub_1C0015E08.c)
 *     sub_1C0026AAC @ 0x1C0026AAC (sub_1C0026AAC.c)
 *     sub_1C002C210 @ 0x1C002C210 (sub_1C002C210.c)
 */

__int64 __fastcall sub_1C0026D44(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  _QWORD *v3; // rsi
  int v5; // eax
  unsigned int v8; // ecx
  _DWORD *Pool2; // rax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx

  v2 = 0;
  v3 = (_QWORD *)(a2 + 88);
  *(_QWORD *)(a2 + 88) = 0LL;
  v5 = *(_DWORD *)(a1 + 1320);
  if ( (v5 & 0x10) == 0 )
    return 0LL;
  if ( (v5 & 0x400) != 0 )
    v8 = *(_DWORD *)(*(_QWORD *)(a1 + 1096) + 688LL);
  else
    v8 = dword_1C00496F0;
  if ( !v8 || a2 == -88 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    Pool2 = (_DWORD *)ExAllocatePool2(64LL, v8, 1885500277LL);
    if ( Pool2 )
    {
      *v3 = Pool2;
      if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
      {
        v10 = sub_1C0026AAC((_QWORD *)a1, a2);
        v11 = sub_1C0015E08(v10);
        return (unsigned int)sub_1C00139F0(0LL, v11);
      }
      else
      {
        v12 = *(_QWORD *)(a1 + 5264) + 8LL;
        *Pool2 = 1953784428;
        sub_1C002C210(v12, Pool2 + 2);
      }
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  return v2;
}
