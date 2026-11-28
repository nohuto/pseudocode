/*
 * XREFs of sub_1C003DA08 @ 0x1C003DA08
 * Callers:
 *     sub_1C003CF84 @ 0x1C003CF84 (sub_1C003CF84.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 *     sub_1C003E710 @ 0x1C003E710 (sub_1C003E710.c)
 *     sub_1C003E8C0 @ 0x1C003E8C0 (sub_1C003E8C0.c)
 */

__int64 __fastcall sub_1C003DA08(__int64 a1, __int64 a2, int *a3)
{
  __int64 v3; // rbx
  int *v5; // rcx
  int v8; // r12d
  unsigned int v9; // r13d
  int v10; // r14d
  __int64 v11; // rsi
  unsigned int v13; // edi
  _DWORD *Pool2; // rax
  char *v15; // rbx
  unsigned int *v16; // rdi
  _DWORD *v17; // r8
  int v18; // eax
  unsigned int v19; // ecx
  unsigned int v20; // eax
  unsigned int v21; // edx
  int v22; // edi
  __int64 v23; // r8
  __int64 v24; // rdx

  v3 = *(_QWORD *)(a2 + 184);
  v5 = *(int **)(a1 + 64);
  *a3 = 0;
  v8 = *(_DWORD *)(v3 + 24);
  sub_1C00117B0((ULONG_PTR)v5, *v5, 0x4F444648u);
  v9 = *(_DWORD *)(v3 + 8);
  v10 = 6;
  v11 = *(_QWORD *)(a2 + 24);
  if ( v9 < 6 )
    return 3221225507LL;
  v13 = 22;
  while ( 1 )
  {
    if ( !v13 || (Pool2 = (_DWORD *)ExAllocatePool2(256LL, v13, 1885500277LL), (v15 = (char *)Pool2) == 0LL) )
    {
      v22 = -1073741670;
      goto LABEL_22;
    }
    Pool2[2] = v13;
    v16 = Pool2 + 4;
    v17 = Pool2 + 4;
    if ( v8 == 2229284 )
    {
      *Pool2 = 2;
      sub_1C003E710(a1, Pool2, v17);
    }
    else
    {
      *Pool2 = 7;
      sub_1C003E8C0(a1, Pool2, v17);
    }
    v18 = *((_DWORD *)v15 + 1);
    if ( v18 != 7 )
      break;
    v13 = *((_DWORD *)v15 + 3);
    ExFreePoolWithTag(v15, 0x70627375u);
  }
  if ( v18 )
  {
    v22 = -1073741823;
  }
  else
  {
    v19 = *v16;
    v20 = -1;
    v21 = *v16 + 4;
    if ( v21 >= *v16 )
      v20 = *v16 + 4;
    *(_DWORD *)v11 = v20;
    if ( v9 < v20 || v21 < v19 )
    {
      *(_WORD *)(v11 + 4) = 0;
    }
    else
    {
      sub_1C001F740((char *)(v11 + 4), v15 + 20, *v16);
      v10 = *(_DWORD *)v11;
    }
    *a3 = v10;
    v22 = 0;
  }
  ExFreePoolWithTag(v15, 0x70627375u);
LABEL_22:
  v23 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v23 + 40) )
  {
    v24 = *(_QWORD *)(v23 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v23 + 24)) & *(_DWORD *)(v23 + 32));
    *(_QWORD *)(v24 + 8) = v22;
    *(_QWORD *)(v24 + 24) = (unsigned int)*a3;
    *(_DWORD *)v24 = 1313756519;
    *(_QWORD *)(v24 + 16) = v11;
  }
  return (unsigned int)v22;
}
