/*
 * XREFs of _DPA_MergeThem @ 0x18017A98A
 * Callers:
 *     _DPA_MergeSort2 @ 0x180072054 (_DPA_MergeSort2.c)
 * Callees:
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

_QWORD *__fastcall DPA_MergeThem(__int64 a1, int a2, int a3)
{
  __int64 v4; // rbp
  __int64 v5; // rdi
  char *v6; // rbx
  int v7; // ecx
  int v8; // r13d
  __int64 v9; // rsi
  __int64 i; // r14
  int v11; // r12d
  _QWORD *result; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // [rsp+60h] [rbp+8h]

  v4 = a3;
  v5 = a3 / 2;
  v6 = (char *)(*(_QWORD *)a1 + 8LL * a2);
  memcpy_0(*(void **)(a1 + 32), v6, 8 * v5);
  v7 = 0;
  v15 = v5;
  v8 = 0;
  v9 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v11 = v7 + 1;
    if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 8))(
           *(_QWORD *)(*(_QWORD *)(a1 + 32) + 8 * v9),
           *(_QWORD *)&v6[8 * v5],
           *(_QWORD *)(a1 + 16)) > 0 )
      break;
    result = *(_QWORD **)(a1 + 32);
    ++v8;
    v13 = result[v9++];
    *(_QWORD *)&v6[8 * i] = v13;
    if ( v9 == v15 )
      return result;
LABEL_6:
    v7 = v11;
  }
  v14 = *(_QWORD *)&v6[8 * v5++];
  *(_QWORD *)&v6[8 * i] = v14;
  if ( v5 != v4 )
    goto LABEL_6;
  return memcpy_0(&v6[8 * v11], (const void *)(*(_QWORD *)(a1 + 32) + 8LL * v8), 8LL * ((int)v4 - v11));
}
