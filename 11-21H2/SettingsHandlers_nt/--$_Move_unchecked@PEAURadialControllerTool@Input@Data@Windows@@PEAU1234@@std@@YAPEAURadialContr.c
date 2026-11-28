/*
 * XREFs of ??$_Move_unchecked@PEAURadialControllerTool@Input@Data@Windows@@PEAU1234@@std@@YAPEAURadialControllerTool@Input@Data@Windows@@PEAU1234@00@Z @ 0x1801BC094
 * Callers:
 *     ?Invoke@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801B0B90 (-Invoke@RadialControllerRemoveCustomAppToolSetting@RadialControllerSettings@SystemSettings@@MEAA.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18001FA20 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x1800245D4 (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?_Xlength@?$vector@DV?$StlAllocator@V?$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ @ 0x18004C0F8 (-_Xlength@-$vector@DV-$StlAllocator@V-$stream_allocator@$0EBA@@detail@bond@@D@sfl@@@std@@CAXXZ.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 */

_DWORD *__fastcall std::_Move_unchecked<Windows::Data::Input::RadialControllerTool *,Windows::Data::Input::RadialControllerTool *>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  _DWORD *v3; // r13
  _QWORD *v4; // rsi
  __int64 v5; // r14
  char **v6; // rdi
  _QWORD *v7; // rdx
  unsigned __int64 v8; // rbx
  _QWORD *v9; // rdx
  char **v10; // r15
  const void *v11; // rax
  char *v12; // r12
  signed __int64 v13; // rbp
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // rdx
  unsigned __int64 v16; // r8
  size_t v17; // rbx
  char *v18; // rax
  char **v19; // r15
  const void *v20; // rax
  char *v21; // rbp
  signed __int64 v22; // r12
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rdx
  unsigned __int64 v25; // r8
  size_t v26; // rbx
  char *v27; // rax
  char **v28; // r15
  const void *v29; // rax
  char *v30; // rbp
  signed __int64 v31; // r12
  unsigned __int64 v32; // rcx
  unsigned __int64 v33; // rdx
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // rbx
  size_t v36; // rbx
  char *v37; // rax
  const void *v39; // [rsp+60h] [rbp+8h]
  const void *v40; // [rsp+60h] [rbp+8h]
  const void *v41; // [rsp+60h] [rbp+8h]

  v3 = (_DWORD *)a3;
  if ( a1 != a2 )
  {
    v4 = a1 + 16;
    v5 = (__int64)a1 - a3 - 112;
    v6 = (char **)(a3 + 112);
    do
    {
      v7 = v4 - 15;
      *v3 = *(_DWORD *)((char *)v6 + v5);
      v8 = 0x3FFFFFFFFFFFFFFFLL;
      if ( v6 - 13 != v4 - 15 )
      {
        if ( *(v4 - 12) >= 8uLL )
          v7 = (_QWORD *)*v7;
        std::wstring::assign(v6 - 13, v7, *(v4 - 13));
      }
      v9 = v4 - 11;
      if ( v6 - 9 != v4 - 11 )
      {
        if ( *(v4 - 8) >= 8uLL )
          v9 = (_QWORD *)*v9;
        std::wstring::assign(v6 - 9, v9, *(v4 - 9));
      }
      v10 = v6 - 5;
      if ( v6 - 5 != v4 - 7 )
      {
        v11 = (const void *)*(v4 - 7);
        v12 = *v10;
        v13 = *(v4 - 6) - (_QWORD)v11;
        v14 = v13 >> 2;
        v15 = (*(v6 - 3) - *v10) >> 2;
        v39 = v11;
        if ( v13 >> 2 > v15 )
        {
          if ( v14 > 0x3FFFFFFFFFFFFFFFLL )
            goto LABEL_48;
          v16 = v15 >> 1;
          if ( v15 <= 0x3FFFFFFFFFFFFFFFLL - (v15 >> 1) )
          {
            v8 = v16 + v15;
            if ( v16 + v15 < v14 )
              v8 = (__int64)(*(v4 - 6) - (_QWORD)v11) >> 2;
          }
          if ( v12 )
          {
            std::_Deallocate<16,0>(v12, 4 * v15);
            *v10 = 0LL;
            *(v6 - 4) = 0LL;
            *(v6 - 3) = 0LL;
          }
          if ( v8 > 0x3FFFFFFFFFFFFFFFLL )
            goto LABEL_47;
          v17 = 4 * v8;
          v18 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v17);
          *v10 = v18;
          *(v6 - 4) = v18;
          *(v6 - 3) = &v18[v17];
          v8 = 0x3FFFFFFFFFFFFFFFLL;
          v12 = *v10;
          v11 = v39;
        }
        memmove_0(v12, v11, v13);
        *(v6 - 4) = &v12[v13];
      }
      v19 = v6 - 2;
      if ( v6 - 2 != v4 - 4 )
      {
        v20 = (const void *)*(v4 - 4);
        v21 = *v19;
        v22 = *(v4 - 3) - (_QWORD)v20;
        v23 = v22 >> 2;
        v24 = (*v6 - *v19) >> 2;
        v40 = v20;
        if ( v22 >> 2 > v24 )
        {
          if ( v23 > 0x3FFFFFFFFFFFFFFFLL )
            goto LABEL_48;
          v25 = v24 >> 1;
          if ( v24 <= 0x3FFFFFFFFFFFFFFFLL - (v24 >> 1) )
          {
            v8 = v25 + v24;
            if ( v25 + v24 < v23 )
              v8 = (__int64)(*(v4 - 3) - (_QWORD)v20) >> 2;
          }
          if ( v21 )
          {
            std::_Deallocate<16,0>(v21, 4 * v24);
            *v19 = 0LL;
            *(v6 - 1) = 0LL;
            *v6 = 0LL;
          }
          if ( v8 > 0x3FFFFFFFFFFFFFFFLL )
            goto LABEL_47;
          v26 = 4 * v8;
          v27 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v26);
          *v19 = v27;
          *(v6 - 1) = v27;
          *v6 = &v27[v26];
          v21 = *v19;
          v20 = v40;
        }
        memmove_0(v21, v20, v22);
        *(v6 - 1) = &v21[v22];
      }
      v28 = v6 + 1;
      if ( v6 + 1 != v4 - 1 )
      {
        v29 = (const void *)*(v4 - 1);
        v30 = *v28;
        v31 = *v4 - (_QWORD)v29;
        v32 = v31 >> 2;
        v33 = (v6[3] - *v28) >> 2;
        v41 = v29;
        if ( v31 >> 2 > v33 )
        {
          if ( v32 > 0x3FFFFFFFFFFFFFFFLL )
LABEL_48:
            std::vector<char,sfl::StlAllocator<bond::detail::stream_allocator<1040>,char>>::_Xlength();
          v34 = v33 >> 1;
          if ( v33 <= 0x3FFFFFFFFFFFFFFFLL - (v33 >> 1) )
          {
            v35 = v34 + v33;
            if ( v34 + v33 < v32 )
              v35 = (__int64)(*v4 - (_QWORD)v29) >> 2;
          }
          else
          {
            v35 = 0x3FFFFFFFFFFFFFFFLL;
          }
          if ( v30 )
          {
            std::_Deallocate<16,0>(v30, 4 * v33);
            *v28 = 0LL;
            v6[2] = 0LL;
            v6[3] = 0LL;
          }
          if ( v35 > 0x3FFFFFFFFFFFFFFFLL )
LABEL_47:
            __scrt_throw_std_bad_array_new_length();
          v36 = 4 * v35;
          v37 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v36);
          *v28 = v37;
          v6[2] = v37;
          v6[3] = &v37[v36];
          v30 = *v28;
          v29 = v41;
        }
        memmove_0(v30, v29, v31);
        v6[2] = &v30[v31];
      }
      v6 += 18;
      v3 += 36;
      v4 += 18;
    }
    while ( (char **)((char *)v6 + v5) != a2 );
  }
  return v3;
}
