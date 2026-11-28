/*
 * XREFs of ?AddDataDomainTrigger@TriggerFilterInst@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18006910C
 * Callers:
 *     ?IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEBV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@5@AEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@5@@Z @ 0x180068460 (-IsSatisfied@TransitionDef@Diagnostics@Microsoft@@QEBA_NAEBV-$shared_ptr@VITriggerInst@Diagnosti.c)
 * Callees:
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18002CF70 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@2@@Z @ 0x180043B8C (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@QEAVRegexp@re2@@H@std@@PEAX@2@@Z @ 0x18005D484 (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@QEAVRegexp@re2@@H@std@@@std@@@std@@QEAAXPEAU.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Emplace_reallocate@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@1@QEAU21@$$QEAU21@@Z @ 0x1800CB8B0 (--$_Emplace_reallocate@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x180167274 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x18017704C (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::TriggerFilterInst::AddDataDomainTrigger(__int64 a1, _QWORD *a2, char a3)
{
  __int64 *v3; // r14
  _QWORD *v4; // rax
  const void *v5; // rsi
  unsigned __int64 v6; // rdi
  void *v7; // r15
  __int64 v8; // r13
  __int64 v9; // rbx
  int v10; // edi
  __int64 v11; // r9
  int v12; // r12d
  __int64 v13; // rax
  char *v14; // rdx
  void **v15; // rcx
  unsigned __int64 v16; // r11
  __int64 v17; // r8
  signed __int64 v18; // rdx
  int v19; // ecx
  _QWORD *v20; // rax
  unsigned __int64 v21; // r10
  void **v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 *v25; // r11
  __int64 v26; // r10
  __int64 i; // rax
  signed __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 size_of; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  __int64 (__fastcall ***v33)(); // rcx
  __int64 v34; // rdx
  __int64 (__fastcall ***v35)(); // rcx
  unsigned __int64 v36; // rdx
  void *v37; // rcx
  __int64 v38; // rax
  __int64 *v39; // rdx
  __int64 v40; // rcx
  char v43[8]; // [rsp+30h] [rbp-50h] BYREF
  __int64 v44; // [rsp+38h] [rbp-48h]
  __int64 (__fastcall ***v45)(); // [rsp+40h] [rbp-40h]
  __int64 *v46; // [rsp+48h] [rbp-38h]
  __int64 v47; // [rsp+50h] [rbp-30h]
  void *v48[2]; // [rsp+58h] [rbp-28h] BYREF
  __int128 v49; // [rsp+68h] [rbp-18h]

  v3 = (__int64 *)(a1 + 16);
  v4 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 120LL))(*a2);
  v5 = v4 + 2;
  if ( v4[5] >= 8uLL )
    v5 = (const void *)v4[2];
  v6 = v4[4];
  v48[0] = 0LL;
  *(_QWORD *)&v49 = 0LL;
  *((_QWORD *)&v49 + 1) = 7LL;
  if ( v6 > 7 )
  {
    v29 = 0x7FFFFFFFFFFFFFFELL;
    if ( v6 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    if ( (v6 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v29 = v6 | 7;
      if ( (v6 | 7) < 0xA )
        v29 = 10LL;
    }
    size_of = std::_Get_size_of_n<2>(v29 + 1);
    v7 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    *(_QWORD *)&v49 = v6;
    *((_QWORD *)&v49 + 1) = v29;
    memcpy_0(v7, v5, 2 * v6);
    *((_WORD *)v7 + v6) = 0;
    v48[0] = v7;
  }
  else
  {
    *(_QWORD *)&v49 = v6;
    memmove_0(v48, v5, 2 * v6);
    *((_WORD *)v48 + v6) = 0;
    v7 = v48[0];
  }
  v8 = *v3;
  v9 = *(_QWORD *)(*v3 + 8);
  v10 = 0;
  v11 = *v3;
  v12 = -1;
  if ( !*(_BYTE *)(v9 + 25) )
  {
    v13 = *(_QWORD *)(*v3 + 8);
    do
    {
      v9 = v13;
      v14 = (char *)(v13 + 32);
      v15 = v48;
      if ( *((_QWORD *)&v49 + 1) >= 8uLL )
        v15 = (void **)v7;
      v16 = *(_QWORD *)(v13 + 48);
      if ( *(_QWORD *)(v13 + 56) >= 8uLL )
        v14 = *(char **)v14;
      v17 = v49;
      if ( (unsigned __int64)v49 >= v16 )
        v17 = *(_QWORD *)(v13 + 48);
      if ( v17 )
      {
        v18 = v14 - (char *)v15;
        while ( 1 )
        {
          if ( *(_WORD *)((char *)v15 + v18) > *(_WORD *)v15 )
          {
            v19 = 1;
            goto LABEL_22;
          }
          if ( *(_WORD *)((char *)v15 + v18) < *(_WORD *)v15 )
            break;
          if ( v17 == 1 )
            goto LABEL_14;
          --v17;
          v15 = (void **)((char *)v15 + 2);
        }
        v19 = -1;
LABEL_22:
        if ( v19 < 0 )
        {
LABEL_23:
          v10 = 0;
          v13 = *(_QWORD *)(v13 + 16);
          continue;
        }
      }
      else
      {
LABEL_14:
        if ( v16 < (unsigned __int64)v49 )
          goto LABEL_23;
      }
      v10 = 1;
      v11 = v13;
      v13 = *(_QWORD *)v13;
    }
    while ( !*(_BYTE *)(v13 + 25) );
  }
  if ( !*(_BYTE *)(v11 + 25) )
  {
    v20 = (_QWORD *)(v11 + 32);
    v21 = *(_QWORD *)(v11 + 48);
    if ( *(_QWORD *)(v11 + 56) >= 8uLL )
      v20 = (_QWORD *)*v20;
    v22 = v48;
    if ( *((_QWORD *)&v49 + 1) >= 8uLL )
      v22 = (void **)v7;
    v23 = v49;
    if ( v21 < (unsigned __int64)v49 )
      v23 = *(_QWORD *)(v11 + 48);
    if ( v23 )
    {
      v28 = (char *)v22 - (char *)v20;
      while ( *(_WORD *)((char *)v20 + v28) <= *(_WORD *)v20 )
      {
        if ( *(_WORD *)((char *)v20 + v28) < *(_WORD *)v20 )
          goto LABEL_54;
        if ( v23 == 1 )
          goto LABEL_33;
        --v23;
        v20 = (_QWORD *)((char *)v20 + 2);
      }
      v12 = 1;
LABEL_54:
      if ( v12 >= 0 )
        goto LABEL_55;
    }
    else
    {
LABEL_33:
      if ( (unsigned __int64)v49 >= v21 )
        goto LABEL_55;
    }
  }
  if ( v3[1] == 0x2E8BA2E8BA2E8BALL )
    std::_Throw_tree_length_error();
  v46 = v3;
  v47 = 0LL;
  v24 = std::_Allocate<16,std::_Default_allocate_traits,0>(88LL);
  v11 = v24;
  v47 = v24;
  *(_QWORD *)(v24 + 32) = 0LL;
  *(_QWORD *)(v24 + 48) = 0LL;
  *(_QWORD *)(v24 + 56) = 0LL;
  *(_OWORD *)(v24 + 32) = *(_OWORD *)v48;
  *(_OWORD *)(v24 + 48) = v49;
  *(_QWORD *)&v49 = 0LL;
  *((_QWORD *)&v49 + 1) = 7LL;
  LOWORD(v48[0]) = 0;
  *(_QWORD *)(v24 + 64) = 0LL;
  *(_QWORD *)(v24 + 72) = 0LL;
  *(_QWORD *)(v24 + 80) = 0LL;
  *(_QWORD *)v24 = v8;
  *(_QWORD *)(v24 + 8) = v8;
  *(_QWORD *)(v24 + 16) = v8;
  *(_WORD *)(v24 + 24) = 0;
  ++v3[1];
  v25 = (__int64 *)*v3;
  *(_QWORD *)(v24 + 8) = v9;
  if ( (__int64 *)v9 == v25 )
  {
    *v25 = v24;
    v25[1] = v24;
    v25[2] = v24;
    goto LABEL_42;
  }
  if ( v10 )
  {
    *(_QWORD *)v9 = v24;
    if ( v9 == *v25 )
      *v25 = v24;
  }
  else
  {
    *(_QWORD *)(v9 + 16) = v24;
    if ( v9 == v25[2] )
      v25[2] = v24;
  }
  v26 = v24;
  for ( i = *(_QWORD *)(v24 + 8); ; i = *(_QWORD *)(v26 + 8) )
  {
    if ( !*(_BYTE *)(i + 24) )
      goto LABEL_67;
    v24 = v25[1];
LABEL_42:
    *(_BYTE *)(v24 + 24) = 1;
LABEL_55:
    v43[0] = a3;
    v31 = a2[1];
    if ( v31 )
      _InterlockedIncrement((volatile signed __int32 *)(v31 + 8));
    v32 = *a2;
    v44 = *a2;
    v33 = (__int64 (__fastcall ***)())a2[1];
    v45 = v33;
    v34 = *(_QWORD *)(v11 + 72);
    if ( v34 == *(_QWORD *)(v11 + 80) )
    {
      std::vector<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>::_Emplace_reallocate<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>(
        v11 + 64,
        v34,
        v43);
      v35 = v45;
    }
    else
    {
      *(_BYTE *)v34 = a3;
      *(_QWORD *)(v34 + 8) = v32;
      *(_QWORD *)(v34 + 16) = v33;
      v35 = 0LL;
      *(_QWORD *)(v11 + 72) += 24LL;
    }
    if ( v35 )
      std::_Ref_count_base::_Decref(v35);
    if ( *((_QWORD *)&v49 + 1) < 8uLL )
      return;
    v36 = 2LL * *((_QWORD *)&v49 + 1) + 2;
    v37 = v48[0];
    if ( v36 < 0x1000 )
      break;
    v36 = 2LL * *((_QWORD *)&v49 + 1) + 41;
    v37 = (void *)*((_QWORD *)v48[0] - 1);
    if ( (unsigned __int64)((char *)v48[0] - (char *)v37 - 8) <= 0x1F )
      break;
    _o__invalid_parameter_noinfo_noreturn(v37, v36);
LABEL_67:
    v38 = *(_QWORD *)(v26 + 8);
    v39 = *(__int64 **)(v38 + 8);
    v40 = *v39;
    if ( v38 == *v39 )
    {
      v40 = v39[2];
      if ( !*(_BYTE *)(v40 + 24) )
        goto LABEL_84;
      if ( v26 == *(_QWORD *)(v38 + 16) )
        std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Lrotate((__int64)v3, v38);
      *(_BYTE *)(*(_QWORD *)(v26 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Rrotate(
        (__int64)v3,
        *(_QWORD **)(*(_QWORD *)(v26 + 8) + 8LL));
    }
    else
    {
      if ( !*(_BYTE *)(v40 + 24) )
      {
LABEL_84:
        *(_BYTE *)(v38 + 24) = 1;
        *(_BYTE *)(v40 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 8LL) + 24LL) = 0;
        v26 = *(_QWORD *)(*(_QWORD *)(v26 + 8) + 8LL);
        continue;
      }
      if ( v26 == *(_QWORD *)v38 )
        std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Rrotate(
          (__int64)v3,
          (_QWORD *)v38);
      *(_BYTE *)(*(_QWORD *)(v26 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v26 + 8) + 8LL) + 24LL) = 0;
      std::_Tree_val<std::_Tree_simple_types<std::pair<re2::Regexp * const,int>>>::_Lrotate(
        (__int64)v3,
        *(_QWORD *)(*(_QWORD *)(v26 + 8) + 8LL));
    }
  }
  operator delete(v37, v36);
}
