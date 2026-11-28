/*
 * XREFs of ArbpBuildAllocationStack @ 0x1C0048E80
 * Callers:
 *     ArbTestAllocation @ 0x1C0048CF0 (ArbTestAllocation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0010D00 (memset.c)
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
  void *Pool2; // rbp
  __int64 v13; // r14
  __int64 *v14; // rbx
  _QWORD *v15; // rsi
  unsigned __int64 v16; // rdi
  __int64 result; // rax
  int v18; // ecx
  unsigned __int64 v19; // rdx
  unsigned __int64 v20; // r8
  char v21; // al
  int v22; // r9d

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
    Pool2 = (void *)ExAllocatePool2(256LL, v11, 1096970817LL);
    if ( !Pool2 )
      return 3221225626LL;
    ExFreePoolWithTag(*(PVOID *)(a1 + 112), 0x41627241u);
    *(_QWORD *)(a1 + 112) = Pool2;
    *(_DWORD *)(a1 + 104) = v11;
  }
  else
  {
    Pool2 = *(void **)(a1 + 112);
  }
  memset(Pool2, 0, v11);
  v13 = *(_QWORD *)(a1 + 112);
  if ( v6 )
    v14 = (__int64 *)(v13 + 80 * v3);
  else
    v14 = 0LL;
  v15 = (_QWORD *)*a2;
  if ( a2 == (_QWORD *)*a2 )
  {
LABEL_27:
    *(_QWORD *)(v13 + 32) = 0LL;
    return 0LL;
  }
  while ( !*((_DWORD *)v15 + 4) )
  {
LABEL_26:
    v15 = (_QWORD *)*v15;
    if ( a2 == v15 )
      goto LABEL_27;
  }
  *(_QWORD *)(v13 + 32) = v15;
  *(_DWORD *)(v13 + 48) = *((_DWORD *)v15 + 4);
  *(_QWORD *)(v13 + 56) = v14;
  *(_QWORD *)v13 = 1LL;
  v16 = v15[3];
  if ( v16 >= v16 + 32LL * *((unsigned int *)v15 + 4) )
  {
LABEL_25:
    v13 += 80LL;
    goto LABEL_26;
  }
  while ( 1 )
  {
    v14[5] = v16;
    result = (*(__int64 (__fastcall **)(unsigned __int64, __int64 *, __int64 *, __int64 *, __int64 *))(a1 + 120))(
               v16,
               v14,
               v14 + 1,
               v14 + 2,
               v14 + 3);
    if ( (int)result < 0 )
      return result;
    *((_DWORD *)v14 + 9) = 0;
    v18 = 0;
    if ( *(_BYTE *)(v16 + 2) == 3 )
    {
      *((_DWORD *)v14 + 9) = 1;
      v18 = 1;
    }
    v19 = v14[1];
    v20 = *v14;
    if ( v19 - *v14 + 1 == v14[2] )
    {
      v18 |= 2u;
      *((_DWORD *)v14 + 9) = v18;
    }
    v21 = *(_BYTE *)(v16 + 1);
    if ( v21 == 3 || (v22 = v18, v21 == 7) )
    {
      v22 = v18;
      if ( _bittest16((const signed __int16 *)(v16 + 4), 8u) )
      {
        v22 = v18 | 8;
        *((_DWORD *)v14 + 9) = v18 | 8;
      }
    }
    if ( v19 < v20 )
      *((_DWORD *)v14 + 9) = v22 | 4;
    *((_DWORD *)v14 + 8) = 0;
    v16 += 32LL;
    v14 += 8;
    if ( v16 >= v15[3] + 32 * (unsigned __int64)*((unsigned int *)v15 + 4) )
      goto LABEL_25;
  }
}
