/*
 * XREFs of ArbpBuildAllocationStack @ 0x1C00577E0
 * Callers:
 *     ArbTestAllocation @ 0x1C0057650 (ArbTestAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E580 (memset.c)
 */

__int64 __fastcall ArbpBuildAllocationStack(__int64 a1, _QWORD *a2, int a3)
{
  __int64 v3; // rsi
  int v4; // edi
  _QWORD *v5; // r8
  int v6; // ebx
  int v9; // ecx
  int v10; // edx
  unsigned int v11; // edi
  __int64 v12; // r14
  __int64 *v13; // rbx
  _QWORD *v14; // rsi
  unsigned __int64 v15; // rdi
  __int64 result; // rax
  int v17; // ecx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r8
  char v20; // al
  int v21; // r9d
  __int64 Pool2; // r14

  v3 = (unsigned int)(a3 + 1);
  v4 = 0;
  v5 = (_QWORD *)*a2;
  v6 = 0;
  while ( a2 != v5 )
  {
    v9 = *((_DWORD *)v5 + 4);
    v10 = v6;
    if ( v9 )
      v4 += v9 << 6;
    else
      v3 = (unsigned int)(v3 - 1);
    v5 = (_QWORD *)*v5;
    ++v6;
    if ( !v9 )
      v6 = v10;
  }
  v11 = 80 * v3 + v4;
  if ( *(_DWORD *)(a1 + 104) < v11 )
  {
    Pool2 = ExAllocatePool2(256LL, v11, 1096970817LL);
    if ( !Pool2 )
      return 3221225626LL;
    ExFreePoolWithTag(*(PVOID *)(a1 + 112), 0x41627241u);
    *(_QWORD *)(a1 + 112) = Pool2;
    *(_DWORD *)(a1 + 104) = v11;
  }
  memset(*(void **)(a1 + 112), 0, v11);
  v12 = *(_QWORD *)(a1 + 112);
  if ( v6 )
    v13 = (__int64 *)(v12 + 80 * v3);
  else
    v13 = 0LL;
  v14 = (_QWORD *)*a2;
  if ( a2 == (_QWORD *)*a2 )
  {
LABEL_26:
    *(_QWORD *)(v12 + 32) = 0LL;
    return 0LL;
  }
  while ( !*((_DWORD *)v14 + 4) )
  {
LABEL_25:
    v14 = (_QWORD *)*v14;
    if ( a2 == v14 )
      goto LABEL_26;
  }
  *(_QWORD *)(v12 + 32) = v14;
  *(_DWORD *)(v12 + 48) = *((_DWORD *)v14 + 4);
  *(_QWORD *)(v12 + 56) = v13;
  *(_QWORD *)v12 = 1LL;
  v15 = v14[3];
  if ( v15 >= v15 + 32LL * *((unsigned int *)v14 + 4) )
  {
LABEL_24:
    v12 += 80LL;
    goto LABEL_25;
  }
  while ( 1 )
  {
    v13[5] = v15;
    result = (*(__int64 (__fastcall **)(unsigned __int64, __int64 *, __int64 *, __int64 *, __int64 *))(a1 + 120))(
               v15,
               v13,
               v13 + 1,
               v13 + 2,
               v13 + 3);
    if ( (int)result < 0 )
      return result;
    *((_DWORD *)v13 + 9) = 0;
    v17 = 0;
    if ( *(_BYTE *)(v15 + 2) == 3 )
    {
      *((_DWORD *)v13 + 9) = 1;
      v17 = 1;
    }
    v18 = v13[1];
    v19 = *v13;
    if ( v18 - *v13 + 1 == v13[2] )
    {
      v17 |= 2u;
      *((_DWORD *)v13 + 9) = v17;
    }
    v20 = *(_BYTE *)(v15 + 1);
    if ( v20 == 3 || (v21 = v17, v20 == 7) )
    {
      v21 = v17;
      if ( _bittest16((const signed __int16 *)(v15 + 4), 8u) )
      {
        v21 = v17 | 8;
        *((_DWORD *)v13 + 9) = v17 | 8;
      }
    }
    if ( v18 < v19 )
      *((_DWORD *)v13 + 9) = v21 | 4;
    *((_DWORD *)v13 + 8) = 0;
    v15 += 32LL;
    v13 += 8;
    if ( v15 >= v14[3] + 32 * (unsigned __int64)*((unsigned int *)v14 + 4) )
      goto LABEL_24;
  }
}
