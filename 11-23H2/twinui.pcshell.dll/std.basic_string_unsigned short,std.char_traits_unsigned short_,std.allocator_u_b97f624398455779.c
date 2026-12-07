/*
 * XREFs of ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@U_String_constructor_concat_tag@1@AEAV01@1@Z
 * Callers:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z
 *     ??0RemoteSessionPersistenceHelper@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@CA_K_K00@Z
 *     ?_Xlen_string@std@@YAXXZ
 *     memcpy_0
 *     memmove_0
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::wstring::wstring(char **a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  _QWORD *v4; // rsi
  _QWORD *v5; // rdi
  unsigned __int64 v7; // r12
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // rcx
  char *v10; // r13
  unsigned __int64 v11; // rbx
  __int64 size_of; // rax
  char *v13; // rax
  char *v14; // rbp
  size_t v15; // r12
  __int64 *v17; // rax
  char *v18; // rcx
  size_t v19; // r8
  const void *v20; // rdx
  char *v21; // rbx
  __int64 v22; // r12

  v4 = a4;
  v5 = a3;
  *a1 = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  v7 = a3[2];
  v8 = a4[2];
  v9 = a4[3];
  v10 = (char *)(v8 + v7);
  if ( v8 <= a3[3] - v7 && v9 <= a3[3] )
  {
    *(_OWORD *)a1 = *(_OWORD *)a3;
    *((_OWORD *)a1 + 1) = *((_OWORD *)a3 + 1);
    a3[2] = 0LL;
    a3[3] = 7LL;
    *(_WORD *)a3 = 0;
    v17 = (__int64 *)a1;
    if ( (unsigned __int64)a1[3] >= 8 )
    {
      v17 = (__int64 *)*a1;
    }
    if ( a4[3] >= 8uLL )
    {
      v4 = (_QWORD *)*a4;
    }
    v18 = (char *)v17 + 2 * v7;
    v19 = 2 * v8 + 2;
    v20 = v4;
LABEL_18:
    memcpy_0(v18, v20, v19);
    a1[2] = v10;
    return a1;
  }
  if ( v7 <= v9 - v8 )
  {
    *(_OWORD *)a1 = *(_OWORD *)a4;
    *((_OWORD *)a1 + 1) = *((_OWORD *)a4 + 1);
    a4[2] = 0LL;
    a4[3] = 7LL;
    *(_WORD *)a4 = 0;
    v21 = *a1;
    v22 = 2 * v7;
    memmove_0(&(*a1)[v22], *a1, 2 * v8 + 2);
    if ( v5[3] >= 8uLL )
    {
      v5 = (_QWORD *)*v5;
    }
    v19 = v22;
    v20 = v5;
    v18 = v21;
    goto LABEL_18;
  }
  if ( 0x7FFFFFFFFFFFFFFELL - v7 < v8 )
  {
    std::_Xlen_string();
  }
  v11 = std::wstring::_Calculate_growth(v8 + v7, 7uLL, 0x7FFFFFFFFFFFFFFEuLL);
  size_of = std::_Get_size_of_n<2>(v11 + 1);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  v14 = v13;
  *a1 = v13;
  a1[2] = v10;
  a1[3] = (char *)v11;
  if ( v5[3] >= 8uLL )
  {
    v5 = (_QWORD *)*v5;
  }
  v15 = 2 * v7;
  memcpy_0(v13, v5, v15);
  if ( v4[3] >= 8uLL )
  {
    v4 = (_QWORD *)*v4;
  }
  memcpy_0(&v14[v15], v4, 2 * v8 + 2);
  return a1;
}
