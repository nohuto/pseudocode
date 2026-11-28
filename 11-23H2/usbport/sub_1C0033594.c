/*
 * XREFs of sub_1C0033594 @ 0x1C0033594
 * Callers:
 *     sub_1C001DD20 @ 0x1C001DD20 (sub_1C001DD20.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 */

__int64 __fastcall sub_1C0033594(__int64 a1, char a2, char *a3, unsigned int a4, char *a5, unsigned int a6)
{
  ULONG_PTR v6; // r14
  unsigned __int64 v9; // rbp
  __int64 Pool2; // rax
  _DWORD *v11; // rbx
  __int64 *v12; // rdi
  __int64 v13; // rax
  char *v14; // rcx
  _QWORD *v15; // rdx
  _QWORD *v16; // rax

  v6 = *(_QWORD *)(a1 + 64);
  v9 = a4;
  sub_1C00117B0(v6, *(_DWORD *)v6, 0x4F444648u);
  if ( (unsigned int)v9 >= 0xFFFFFFD0 )
    return 3221225621LL;
  Pool2 = ExAllocatePool2(64LL, (unsigned int)(v9 + 48), 1885500277LL);
  v11 = (_DWORD *)Pool2;
  if ( !Pool2 )
    return 3221225626LL;
  v12 = (__int64 *)(Pool2 + 32);
  if ( Pool2 != -32 )
  {
    *v12 = 0LL;
    if ( a6 )
    {
      v13 = ExAllocatePool2(64LL, a6, 1885500277LL);
      if ( v13 )
        *v12 = v13;
    }
  }
  v14 = (char *)*v12;
  if ( !*v12 )
  {
    ExFreePoolWithTag(v11, 0x70627375u);
    return 3221225626LL;
  }
  *v11 = 1130849650;
  *((_BYTE *)v11 + 24) = a2;
  v11[10] = v9;
  v11[7] = a6;
  sub_1C001F740(v14, a5, a6);
  sub_1C001F740((char *)v11 + 44, a3, v9);
  v15 = *(_QWORD **)(v6 + 5248);
  v16 = v11 + 2;
  if ( *v15 != v6 + 5240 )
    __fastfail(3u);
  *v16 = v6 + 5240;
  *((_QWORD *)v11 + 2) = v15;
  *v15 = v16;
  *(_QWORD *)(v6 + 5248) = v16;
  return 0LL;
}
