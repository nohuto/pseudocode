/*
 * XREFs of updatewindow @ 0x1800EB794
 * Callers:
 *     inflate @ 0x1800D77A4 (inflate.c)
 * Callees:
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall updatewindow(__int64 a1, int a2)
{
  __int64 v2; // rbx
  char *v5; // r9
  unsigned int v6; // edx
  unsigned int v7; // edi
  __int64 v8; // rcx
  unsigned int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // ebp
  unsigned int v12; // edi
  int v13; // eax
  unsigned int v14; // eax
  unsigned int v15; // eax
  __int64 v17; // rax

  v2 = *(_QWORD *)(a1 + 40);
  v5 = *(char **)(v2 + 56);
  if ( v5
    || (v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 48))(
                *(_QWORD *)(a1 + 64),
                (unsigned int)((1 << *(_DWORD *)(v2 + 40)) + 64),
                1LL),
        *(_QWORD *)(v2 + 56) = v17,
        (v5 = (char *)v17) != 0LL) )
  {
    v6 = *(_DWORD *)(v2 + 44);
    if ( !v6 )
    {
      v6 = 1 << *(_DWORD *)(v2 + 40);
      *(_DWORD *)(v2 + 44) = v6;
      *(_QWORD *)(v2 + 48) = 0LL;
    }
    v7 = a2 - *(_DWORD *)(a1 + 24);
    if ( v7 >= v6 )
    {
      memcpy_0(v5, (const void *)(*(_QWORD *)(a1 + 16) - v6), v6);
      *(_DWORD *)(v2 + 52) = 0;
    }
    else
    {
      v8 = *(unsigned int *)(v2 + 52);
      v9 = v7;
      v10 = v6 - v8;
      if ( v10 <= v7 )
        v9 = v10;
      v11 = v9;
      memcpy_0(&v5[v8], (const void *)(*(_QWORD *)(a1 + 16) - v7), v9);
      v12 = v7 - v11;
      if ( !v12 )
      {
        *(_DWORD *)(v2 + 52) += v11;
        v13 = *(_DWORD *)(v2 + 52);
        if ( v13 == *(_DWORD *)(v2 + 44) )
          v13 = 0;
        *(_DWORD *)(v2 + 52) = v13;
        v14 = *(_DWORD *)(v2 + 48);
        if ( v14 >= *(_DWORD *)(v2 + 44) )
          return 0LL;
        v15 = v11 + v14;
LABEL_14:
        *(_DWORD *)(v2 + 48) = v15;
        return 0LL;
      }
      memcpy_0(*(void **)(v2 + 56), (const void *)(*(_QWORD *)(a1 + 16) - v12), v12);
      *(_DWORD *)(v2 + 52) = v12;
    }
    v15 = *(_DWORD *)(v2 + 44);
    goto LABEL_14;
  }
  return 1LL;
}
