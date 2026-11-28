/*
 * XREFs of ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180297044
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z @ 0x18029751C (--4InputDialMenuItem@@QEAAAEAU0@AEBU0@@Z.c)
 * Callees:
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 *     ?_Buy@?$vector@EV?$allocator@E@std@@@std@@IEAA_N_K@Z @ 0x18029BC68 (-_Buy@-$vector@EV-$allocator@E@std@@@std@@IEAA_N_K@Z.c)
 */

__int64 __fastcall std::vector<unsigned char>::operator=(__int64 a1, const void **a2)
{
  char *v4; // r9
  char *v5; // rdx
  size_t v7; // rdx
  void *v8; // rcx
  size_t v9; // r8
  char *v10; // rax
  char *v11; // rdi
  size_t v12; // rbx
  size_t v13; // rbx

  if ( (const void **)a1 != a2 )
  {
    v4 = (char *)*a2;
    v5 = (char *)a2[1];
    if ( v4 == v5 )
    {
      *(_QWORD *)(a1 + 8) = *(_QWORD *)a1;
      return a1;
    }
    v7 = v5 - v4;
    v8 = *(void **)a1;
    v9 = *(_QWORD *)(a1 + 8) - (_QWORD)v8;
    if ( v7 <= v9 )
    {
      memmove_0(v8, v4, v7);
      v10 = (char *)(*(_QWORD *)a1 + (_BYTE *)a2[1] - (_BYTE *)*a2);
LABEL_9:
      *(_QWORD *)(a1 + 8) = v10;
      return a1;
    }
    if ( v7 <= *(_QWORD *)(a1 + 16) - (_QWORD)v8 )
    {
      v11 = &v4[v9];
      memmove_0(v8, v4, v9);
      v12 = (_BYTE *)a2[1] - v11;
      v10 = (char *)memmove_0(*(void **)(a1 + 8), v11, v12) + v12;
      goto LABEL_9;
    }
    if ( v8 )
      operator delete(v8);
    if ( (unsigned __int8)std::vector<unsigned char>::_Buy(a1, (_BYTE *)a2[1] - (_BYTE *)*a2) )
    {
      v13 = (_BYTE *)a2[1] - (_BYTE *)*a2;
      *(_QWORD *)(a1 + 8) = (char *)memmove_0(*(void **)a1, *a2, v13) + v13;
    }
  }
  return a1;
}
