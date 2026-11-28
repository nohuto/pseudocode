/*
 * XREFs of EnumSubtreeStateCopyKeyInfo @ 0x18017C550
 * Callers:
 *     EnumStateGetNextEnum @ 0x18017C33C (EnumStateGetNextEnum.c)
 * Callees:
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 */

__int64 __fastcall EnumSubtreeStateCopyKeyInfo(_QWORD **a1, int a2, __int64 a3, unsigned int a4, unsigned int *a5)
{
  _QWORD *v9; // rax
  void *v10; // r9
  unsigned int v11; // edx
  bool v13; // zf
  char *v14; // rdx
  size_t v15; // r8
  _QWORD *v16; // rcx
  __int64 v17; // rax
  void *v18; // rcx

  *(_QWORD *)a3 = **a1;
  *(_DWORD *)(a3 + 8) = *((_DWORD *)*a1 + 2);
  v9 = *a1;
  if ( a2 == 1 )
  {
    v10 = (void *)(a3 + 16);
    *(_DWORD *)(a3 + 12) = *((_DWORD *)v9 + 3);
    *(_DWORD *)(a3 + 16) = *((_DWORD *)*a1 + 4);
    *(_DWORD *)(a3 + 20) = *((_DWORD *)*a1 + 5);
    if ( a4 >= 0x20 )
    {
      v11 = *((_DWORD *)*a1 + 5) + *((_DWORD *)*a1 + 4) + 30;
      goto LABEL_7;
    }
    return 3221225507LL;
  }
  *(_DWORD *)(a3 + 12) = *((_DWORD *)v9 + 5);
  if ( a4 < 0x18 )
    return 3221225507LL;
  v10 = (void *)(a3 + 16);
  v11 = *((_DWORD *)*a1 + 5) + 22;
LABEL_7:
  *a5 = v11;
  if ( a4 < v11 )
    return 2147483653LL;
  v13 = a2 == 1;
  v14 = (char *)(*a1 + 3);
  v15 = *((unsigned int *)*a1 + 5);
  if ( !v13 )
  {
    v18 = v10;
    goto LABEL_13;
  }
  memcpy_0((void *)(a3 + 24), v14, v15);
  v16 = *a1;
  if ( *((int *)*a1 + 3) >= 0 )
  {
    v17 = *((unsigned int *)v16 + 3);
    v15 = *((unsigned int *)v16 + 4);
    v14 = (char *)v16 + v17;
    v18 = (void *)(v17 + a3);
LABEL_13:
    memcpy_0(v18, v14, v15);
  }
  return 0LL;
}
