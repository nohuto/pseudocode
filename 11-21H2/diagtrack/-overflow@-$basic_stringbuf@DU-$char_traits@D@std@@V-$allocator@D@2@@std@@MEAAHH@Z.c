/*
 * XREFs of ?overflow@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAAHH@Z @ 0x1801090E0
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18008C580 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18008C610 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

__int64 __fastcall std::stringbuf::overflow(__int64 a1, unsigned int a2)
{
  unsigned __int64 v4; // rdi
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // r12
  char *v7; // r14
  size_t v8; // r15
  __int64 v9; // rax
  void *v10; // rbp
  unsigned __int64 v11; // rdi
  char *v12; // rax
  __int64 v13; // rcx
  char *v14; // rdi
  __int64 v15; // rax
  char *v16; // r9
  signed __int64 v17; // r8
  int v18; // eax

  if ( (*(_BYTE *)(a1 + 112) & 2) != 0 )
    return 0xFFFFFFFFLL;
  if ( a2 == -1 )
    return 0LL;
  v4 = std::streambuf::pptr(a1);
  v5 = std::streambuf::epptr(a1);
  v6 = v5;
  if ( v4 && v4 < v5 )
  {
    *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
    *(_QWORD *)(a1 + 104) = v4 + 1;
    return a2;
  }
  v7 = 0LL;
  v8 = 0LL;
  v9 = std::streambuf::eback(a1);
  v10 = (void *)v9;
  if ( v4 )
  {
    v8 = v6 - v9;
    if ( v6 - v9 >= 0x20 )
    {
      if ( v8 < 0x3FFFFFFF )
      {
        v11 = 2 * v8;
        if ( 2 * v8 < 0x1000 )
        {
          if ( !v11 )
            goto LABEL_9;
          goto LABEL_7;
        }
      }
      else
      {
        v11 = 0x7FFFFFFFLL;
        if ( v8 >= 0x7FFFFFFF )
          return 0xFFFFFFFFLL;
      }
      v12 = (char *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v11);
      goto LABEL_8;
    }
  }
  v11 = 32LL;
LABEL_7:
  v12 = (char *)operator new(v11);
LABEL_8:
  v7 = v12;
LABEL_9:
  memcpy_0(v7, v10, v8);
  *(_QWORD *)(a1 + 104) = &v7[v8 + 1];
  std::streambuf::setp(a1, v7, &v7[v8], &v7[v11]);
  v13 = a1;
  if ( (*(_BYTE *)(a1 + 112) & 4) != 0 )
  {
    v16 = v7;
    v17 = 0LL;
  }
  else
  {
    v14 = *(char **)(a1 + 104);
    v15 = std::streambuf::gptr(a1);
    v16 = v14;
    v13 = a1;
    v17 = v7 - (_BYTE *)v10 + v15;
  }
  std::streambuf::setg(v13, v7, v17, v16);
  v18 = *(_DWORD *)(a1 + 112);
  if ( (v18 & 1) != 0 )
  {
    std::_Deallocate<16,0>((char *)v10, v8);
    v18 = *(_DWORD *)(a1 + 112);
  }
  *(_DWORD *)(a1 + 112) = v18 | 1;
  *(_BYTE *)std::streambuf::_Pninc(a1) = a2;
  return a2;
}
