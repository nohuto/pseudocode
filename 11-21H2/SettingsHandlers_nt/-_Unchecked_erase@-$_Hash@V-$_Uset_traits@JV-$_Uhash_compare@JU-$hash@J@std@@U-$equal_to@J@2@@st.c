/*
 * XREFs of ?_Unchecked_erase@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@AEAAPEAU?$_List_node@JPEAX@2@PEAU32@QEAU32@@Z @ 0x18004BD64
 * Callers:
 *     ??1_Clear_guard@?$_Hash@V?$_Uset_traits@JV?$_Uhash_compare@JU?$hash@J@std@@U?$equal_to@J@2@@std@@V?$allocator@J@2@$0A@@std@@@std@@QEAA@XZ @ 0x18002E83C (--1_Clear_guard@-$_Hash@V-$_Uset_traits@JV-$_Uhash_compare@JU-$hash@J@std@@U-$equal_to@J@2@@std@.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

char *__fastcall std::_Hash<std::_Uset_traits<long,std::_Uhash_compare<long,std::hash<long>,std::equal_to<long>>,std::allocator<long>,0>>::_Unchecked_erase(
        _QWORD *a1,
        char *a2,
        char *a3)
{
  char **v6; // rax
  char *v7; // rdi
  __int64 v8; // r12
  __int64 v9; // r15
  char **v10; // r14
  unsigned __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r15
  char *v14; // rcx
  char *v15; // rbx
  char **v17; // rax
  unsigned __int64 v18; // rcx
  __int64 v19; // r15
  __int64 v20; // rax
  char *v21; // rcx
  char *v22; // rbx
  char **v23; // [rsp+68h] [rbp+10h]
  char *v24; // [rsp+70h] [rbp+18h]
  char *v25; // [rsp+70h] [rbp+18h]
  char *v26; // [rsp+78h] [rbp+20h]

  if ( a2 != a3 )
  {
    v6 = (char **)a1[1];
    v7 = a2;
    v8 = a1[3];
    v9 = 0xCBF29CE484222325uLL;
    v10 = (char **)*((_QWORD *)a2 + 1);
    v11 = 0LL;
    v23 = v6;
    do
    {
      v12 = (unsigned __int8)a2[v11 + 16];
      ++v11;
      v9 = 0x100000001B3LL * (v12 ^ v9);
    }
    while ( v11 < 4 );
    v13 = 2 * (a1[6] & v9);
    v24 = *(char **)(v8 + 8 * v13);
    v26 = *(char **)(v8 + 8 * v13 + 8);
    while ( 1 )
    {
      v14 = v7;
      v15 = v7;
      v7 = *(char **)v7;
      std::_Deallocate<16,0>(v14, 0x18uLL);
      --a1[2];
      if ( v15 == v26 )
        break;
      if ( v7 == a3 )
      {
        if ( v24 == a2 )
LABEL_8:
          *(_QWORD *)(v8 + 8 * v13) = v7;
        goto LABEL_9;
      }
    }
    if ( v24 == a2 )
    {
      *(_QWORD *)(v8 + 8 * v13) = v23;
      v17 = v23;
    }
    else
    {
      v17 = v10;
    }
    *(_QWORD *)(v8 + 8 * v13 + 8) = v17;
    while ( v7 != a3 )
    {
      v18 = 0LL;
      v19 = 0xCBF29CE484222325uLL;
      do
      {
        v20 = (unsigned __int8)v7[v18++ + 16];
        v19 = 0x100000001B3LL * (v20 ^ v19);
      }
      while ( v18 < 4 );
      v13 = 2 * (a1[6] & v19);
      v25 = *(char **)(v8 + 8 * v13 + 8);
      while ( 1 )
      {
        v21 = v7;
        v22 = v7;
        v7 = *(char **)v7;
        std::_Deallocate<16,0>(v21, 0x18uLL);
        --a1[2];
        if ( v22 == v25 )
          break;
        if ( v7 == a3 )
          goto LABEL_8;
      }
      *(_QWORD *)(v8 + 8 * v13) = v23;
      *(_QWORD *)(v8 + 8 * v13 + 8) = v23;
    }
LABEL_9:
    *v10 = v7;
    *((_QWORD *)v7 + 1) = v10;
  }
  return a3;
}
