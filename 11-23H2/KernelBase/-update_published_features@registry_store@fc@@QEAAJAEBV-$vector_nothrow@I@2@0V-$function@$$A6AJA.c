/*
 * XREFs of ?update_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@0V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x1800E9D34
 * Callers:
 *     ?add_published_features@registry_store@fc@@QEAAJAEBV?$vector_nothrow@I@2@V?$function@$$A6AJAEAV?$vector_nothrow@I@fc@@PEA_K@Z@wistd@@V?$function@$$A6AJAEBV?$vector_nothrow@I@fc@@_K@Z@5@@Z @ 0x1800E61D4 (-add_published_features@registry_store@fc@@QEAAJAEBV-$vector_nothrow@I@2@V-$function@$$A6AJAEAV-.c)
 * Callees:
 *     ??1?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ @ 0x180003074 (--1-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?clear@?$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ @ 0x1800DE028 (-clear@-$vector_nothrow@Uchange_sequence@fc@@@fc@@QEAAXXZ.c)
 *     ??$find_in_list@I@fc@@YAPEAIAEBV?$vector_nothrow@I@0@I@Z @ 0x1800E1038 (--$find_in_list@I@fc@@YAPEAIAEBV-$vector_nothrow@I@0@I@Z.c)
 *     ??R?$function@$$A6AJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEBAJAEAV?$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z @ 0x1800E39C8 (--R-$function@$$A6AJAEAV-$vector_nothrow@Uchange_sequence@fc@@@fc@@PEA_K@Z@wistd@@QEBAJAEAV-$vec.c)
 *     ?erase@?$vector_nothrow@I@fc@@QEAAXPEAI@Z @ 0x1800E6574 (-erase@-$vector_nothrow@I@fc@@QEAAXPEAI@Z.c)
 *     ?push_back@?$vector_nothrow@I@fc@@QEAA_NAEBI@Z @ 0x1800E7C14 (-push_back@-$vector_nothrow@I@fc@@QEAA_NAEBI@Z.c)
 *     ?reserve@?$vector_nothrow@I@fc@@QEAA_N_K@Z @ 0x1800E8874 (-reserve@-$vector_nothrow@I@fc@@QEAA_N_K@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x180132C64 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 */

__int64 __fastcall fc::registry_store::update_published_features(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rsi
  int v8; // r13d
  unsigned int v9; // ebx
  int v10; // eax
  unsigned int v11; // edi
  int *v12; // rdi
  __int64 v13; // r12
  int *v14; // r9
  __int64 v15; // r10
  _DWORD *v16; // rax
  __int64 v17; // r9
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rdx
  __int64 v22; // [rsp+20h] [rbp-20h] BYREF
  void *v23[2]; // [rsp+28h] [rbp-18h] BYREF
  __int64 v24; // [rsp+38h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+38h]
  __int64 v26; // [rsp+80h] [rbp+40h] BYREF
  __int64 v27; // [rsp+90h] [rbp+50h]
  int v28; // [rsp+98h] [rbp+58h] BYREF

  v27 = a3;
  v26 = a1;
  v5 = a5;
  if ( *(_QWORD *)(a4 + 112) && *(_QWORD *)(a5 + 112) && (*(_QWORD *)(a2 + 16) || *(_QWORD *)(a3 + 16)) )
  {
    v23[0] = 0LL;
    v8 = 0;
    v23[1] = 0LL;
    v9 = -805306367;
    v24 = 0LL;
    while ( 1 )
    {
      LOBYTE(v26) = 1;
      v10 = wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::operator()(
              a4,
              (__int64)v23,
              (__int64)&v22);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x150,
          (int)"FC\\fc_registry_store.h",
          (const char *)(unsigned int)v10);
        v9 = v11;
        goto LABEL_31;
      }
      if ( !fc::vector_nothrow<unsigned int>::reserve(v23, *(_QWORD *)(a2 + 16) + v24) )
        break;
      v12 = *(int **)a2;
      v13 = *(_QWORD *)a2 + 4LL * *(_QWORD *)(a2 + 16);
      while ( v12 != (int *)v13 )
      {
        v28 = *v12;
        if ( !fc::find_in_list<unsigned int>((__int64)v23, v28) )
        {
          LOBYTE(v26) = 0;
          if ( !fc::vector_nothrow<unsigned int>::push_back(v23, &v28) )
          {
            v20 = 349LL;
            goto LABEL_29;
          }
        }
        ++v12;
      }
      v14 = *(int **)v27;
      v15 = *(_QWORD *)v27 + 4LL * *(_QWORD *)(v27 + 16);
      while ( v14 != (int *)v15 )
      {
        v16 = fc::find_in_list<unsigned int>((__int64)v23, *v14);
        if ( v16 )
        {
          fc::vector_nothrow<unsigned int>::erase(v23, (__int64)v16);
          LOBYTE(v26) = 0;
        }
        v14 = (int *)(v17 + 4);
      }
      if ( (_BYTE)v26 )
        goto LABEL_26;
      v18 = *(_QWORD *)(v5 + 112);
      v26 = v22;
      if ( !v18 )
        wil::details::in1diag3::_FailFastImmediate_Unexpected(0LL);
      v19 = (*(__int64 (__fastcall **)(__int64, void **, __int64 *))(*(_QWORD *)v18 + 32LL))(v18, v23, &v26);
      if ( v19 >= 0 )
      {
LABEL_26:
        fc::vector_nothrow<fc::change_sequence>::clear((__int64)v23);
        goto LABEL_27;
      }
      if ( v19 != -805306367 )
      {
        v9 = v19;
        goto LABEL_31;
      }
      if ( (unsigned int)++v8 > 5 )
        goto LABEL_31;
    }
    v20 = 337LL;
LABEL_29:
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(retaddr, (void *)v20, (int)"FC\\fc_registry_store.h", (const char *)0x8007000ELL);
LABEL_31:
    fc::vector_nothrow<fc::change_sequence>::clear((__int64)v23);
    wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a4);
    wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(v5);
    return v9;
  }
  else
  {
LABEL_27:
    wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(a4);
    wistd::function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>::~function<long (fc::vector_nothrow<fc::change_sequence> &,unsigned __int64 *)>(v5);
    return 0LL;
  }
}
