/*
 * XREFs of sub_1C003D8DC @ 0x1C003D8DC
 * Callers:
 *     sub_1C0003930 @ 0x1C0003930 (sub_1C0003930.c)
 * Callees:
 *     sub_1C00117B0 @ 0x1C00117B0 (sub_1C00117B0.c)
 *     sub_1C001F740 @ 0x1C001F740 (sub_1C001F740.c)
 */

__int64 __fastcall sub_1C003D8DC(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG_PTR v3; // rdi
  __int64 v6; // r8
  char *v7; // rsi
  __int64 v8; // rcx
  char **v9; // rbx
  unsigned __int64 v10; // rdi
  __int64 Pool2; // rax
  __int64 result; // rax
  __int64 v13; // r8
  __int64 v14; // rdx

  v3 = *(_QWORD *)(a1 + 64);
  sub_1C00117B0(v3, *(_DWORD *)v3, 0x4F445052u);
  v6 = *(_QWORD *)(a2 + 64);
  v7 = *(char **)(*(_QWORD *)(a3 + 184) + 8LL);
  if ( *(_QWORD *)(v6 + 40) )
  {
    v8 = *(_QWORD *)(v6 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
    *(_QWORD *)(v8 + 16) = 0LL;
    *(_QWORD *)(v8 + 24) = 0LL;
    *(_DWORD *)v8 = 1145464946;
    *(_QWORD *)(v8 + 8) = v7;
  }
  v9 = (char **)(v3 + 1104);
  if ( *(_QWORD *)(v3 + 1104) || (v10 = *(unsigned int *)v7, !(_DWORD)v10) )
  {
    result = 3221225485LL;
  }
  else
  {
    if ( v9 )
    {
      *v9 = 0LL;
      Pool2 = ExAllocatePool2(64LL, (unsigned int)v10, 1885500277LL);
      if ( Pool2 )
        *v9 = (char *)Pool2;
    }
    if ( *v9 )
    {
      sub_1C001F740(*v9, v7, v10);
      result = 0LL;
    }
    else
    {
      result = 3221225626LL;
    }
  }
  v13 = *(_QWORD *)(a2 + 64);
  if ( *(_QWORD *)(v13 + 40) )
  {
    v14 = *(_QWORD *)(v13 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v13 + 24)) & *(_DWORD *)(v13 + 32));
    *(_DWORD *)v14 = 1145464946;
    *(_QWORD *)(v14 + 8) = v7;
    *(_QWORD *)(v14 + 16) = (int)result;
    *(_QWORD *)(v14 + 24) = 2LL;
  }
  return result;
}
