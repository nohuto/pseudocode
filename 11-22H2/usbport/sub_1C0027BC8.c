/*
 * XREFs of sub_1C0027BC8 @ 0x1C0027BC8
 * Callers:
 *     sub_1C0019674 @ 0x1C0019674 (sub_1C0019674.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C002A6CC @ 0x1C002A6CC (sub_1C002A6CC.c)
 */

__int64 __fastcall sub_1C0027BC8(__int64 a1, ULONG_PTR a2)
{
  int *v2; // rbx
  __int64 result; // rax
  __int64 v6; // rdx
  int v7; // r8d
  __int64 v8; // r14
  __int64 v9; // r10
  __int64 v10; // r9
  __int64 v11; // rcx
  unsigned int v12; // r11d
  unsigned int i; // eax
  __int64 v14; // rcx

  v2 = *(int **)(a1 + 64);
  sub_1C00117B0((ULONG_PTR)v2, *v2, 0x4F444648u);
  sub_1C00117B0(a2, *(_DWORD *)(a2 + 16), 0x50456368u);
  result = (unsigned int)(*(_DWORD *)(a2 + 444) - 1);
  if ( (unsigned int)result > 1 )
  {
    result = *(unsigned int *)(a2 + 32);
    if ( (result & 2) == 0 )
    {
      v6 = *(_QWORD *)(a1 + 64);
      v7 = 0;
      v8 = *(unsigned int *)(a2 + 440);
      v9 = *(unsigned int *)(a2 + 436);
      v10 = *(unsigned __int8 *)(a2 + 430);
      if ( *(_QWORD *)(v6 + 40) )
      {
        v11 = *(_QWORD *)(v6 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
        *(_DWORD *)v11 = 1463972454;
        *(_QWORD *)(v11 + 8) = v8;
        *(_QWORD *)(v11 + 16) = v9;
        *(_QWORD *)(v11 + 24) = v10;
      }
      v12 = 0;
      for ( i = 0x20 / (unsigned int)v10; v12 < i; v2[v14 + 291] += v9 )
        v14 = (_DWORD)v8 * i + v12++;
      if ( *(_DWORD *)(a2 + 444) )
      {
        while ( (v10 & 1) == 0 )
        {
          ++v7;
          LOBYTE(v10) = (unsigned __int8)v10 >> 1;
        }
        v2[v7 + 284] -= v9;
      }
      else
      {
        v2[282] -= v9;
      }
      return sub_1C002A6CC(a1);
    }
  }
  return result;
}
