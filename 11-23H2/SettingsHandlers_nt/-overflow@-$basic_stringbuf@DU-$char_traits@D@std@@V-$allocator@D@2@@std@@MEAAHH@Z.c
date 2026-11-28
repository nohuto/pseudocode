/*
 * XREFs of ?overflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z @ 0x1800B5E80
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x180023FD8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18002403C (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x18025BC48 (memcpy_0.c)
 */

__int64 __fastcall std::stringbuf::overflow(__int64 a1, unsigned int a2)
{
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rcx
  size_t v7; // rbp
  void *v8; // r15
  size_t v9; // rdi
  _QWORD *v10; // r14
  char *v11; // r8
  int v12; // r9d

  if ( (*(_BYTE *)(a1 + 112) & 2) == 0 )
  {
    if ( a2 == -1 )
      return 0LL;
    v5 = **(_QWORD **)(a1 + 64);
    v6 = v5 + **(int **)(a1 + 88);
    if ( v5 && v5 < v6 )
    {
      *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
      *(_QWORD *)(a1 + 104) = v5 + 1;
      return a2;
    }
    v7 = 32LL;
    v8 = **(void ***)(a1 + 24);
    v9 = (v6 - (_QWORD)v8) & -(__int64)(v5 != 0);
    if ( v9 < 0x20 )
    {
LABEL_12:
      v10 = std::_Allocate<16,std::_Default_allocate_traits,0>(v7);
      memcpy_0(v10, v8, v9);
      *(_QWORD *)(a1 + 104) = (char *)v10 + v9 + 1;
      **(_QWORD **)(a1 + 32) = v10;
      **(_QWORD **)(a1 + 64) = (char *)v10 + v9;
      **(_DWORD **)(a1 + 88) = v7 - v9;
      if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
      {
        **(_QWORD **)(a1 + 24) = v10;
        **(_QWORD **)(a1 + 56) = 0LL;
        **(_DWORD **)(a1 + 80) = (_DWORD)v10;
      }
      else
      {
        v11 = (char *)v10 + **(_QWORD **)(a1 + 56) - (_QWORD)v8;
        v12 = *(_QWORD *)(a1 + 104) - (_DWORD)v11;
        **(_QWORD **)(a1 + 24) = v10;
        **(_QWORD **)(a1 + 56) = v11;
        **(_DWORD **)(a1 + 80) = v12;
      }
      if ( (*(_BYTE *)(a1 + 112) & 1) != 0 )
        std::_Deallocate<16,0>(v8, v9);
      *(_DWORD *)(a1 + 112) |= 1u;
      *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
      return a2;
    }
    if ( v9 < 0x3FFFFFFF )
    {
      v7 = 2 * v9;
      goto LABEL_12;
    }
    v7 = 0x7FFFFFFFLL;
    if ( v9 < 0x7FFFFFFF )
      goto LABEL_12;
  }
  return 0xFFFFFFFFLL;
}
