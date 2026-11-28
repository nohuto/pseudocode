/*
 * XREFs of ?BuildObjectsNeededForTransitionsFromNewActiveState@ScenarioStateModelInst@Diagnostics@Microsoft@@AEAAXXZ @ 0x180069730
 * Callers:
 *     ??$make_unique@VScenarioStateModelInst@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@std@@$0A@@std@@YA?AV?$unique_ptr@VScenarioStateModelInst@Diagnostics@Microsoft@@U?$default_delete@VScenarioStateModelInst@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$shared_ptr@$$CBVScenarioStateModelDef@Diagnostics@Microsoft@@@0@@Z @ 0x18005DB30 (--$make_unique@VScenarioStateModelInst@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVScenarioStateMo.c)
 *     ?ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@5@@Z @ 0x180067510 (-ApplyTrigger@ScenarioStateModelInst@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBVTransitionD.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003AA00 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18003AFC4 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VIMetricEventSettings@Diagnostics@Microsoft@@@std@@.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18003B010 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA?AV?$vector@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@XZ @ 0x180065558 (-GetTransitionFilters@TransitionDef@Diagnostics@Microsoft@@QEBA-AV-$vector@U-$pair@_NV-$shared_p.c)
 *     ?GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA?AV?$vector@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVTransitionDef@Diagnostics@Microsoft@@@std@@@2@@std@@E@Z @ 0x1800682D8 (-GetTransitionsByStateOrdinal@ScenarioStateModelDef@Diagnostics@Microsoft@@QEBA-AV-$vector@V-$sh.c)
 *     ??$make_unique@VTriggerFilterInst@Diagnostics@Microsoft@@V?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@$0A@@std@@YA?AV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@0@@Z @ 0x180069B90 (--$make_unique@VTriggerFilterInst@Diagnostics@Microsoft@@V-$shared_ptr@$$CBVITriggerFilterDef@Di.c)
 *     ??$_Emplace_reallocate@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAV?$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U?$default_delete@VTriggerFilterInst@Diagnostics@Microsoft@@@std@@@1@QEAV21@$$QEAV21@@Z @ 0x180069C24 (--$_Emplace_reallocate@V-$unique_ptr@VTriggerFilterInst@Diagnostics@Microsoft@@U-$default_delete.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006AD80 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Lrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@PEAX@2@@Z @ 0x1800B9BC0 (-_Lrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$char_t_ea_1800B9BC0.c)
 *     ?_Rrotate@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@std@@@std@@QEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@2@@Z @ 0x1800C9A6C (-_Rrotate@-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CB_KV-$vector@U-$pair@_NPEAVTriggerFilterI.c)
 *     ??_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800CA1D4 (--_GTriggerFilterInst@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??$_Emplace_reallocate@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@1@QEAU21@AEB_N$$QEAPEAVTriggerFilterInst@Diagnostics@Microsoft@@@Z @ 0x1800CCC98 (--$_Emplace_reallocate@AEB_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@-$vector@U-$pair@_NPEA.c)
 *     ??$_Destroy_range@V?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@YAXPEAU?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@0@QEAU10@AEAV?$allocator@U?$pair@_NV?$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@0@@Z @ 0x1800DE90C (--$_Destroy_range@V-$allocator@U-$pair@_NV-$shared_ptr@$$CBVITriggerFilterDef@Diagnostics@Micros.c)
 *     ??1?$_Tree_temp_node@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$vector@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_NPEAVTriggerFilterInst@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x1800E8980 (--1-$_Tree_temp_node@V-$allocator@U-$_Tree_node@U-$pair@$$CB_KV-$vector@U-$pair@_NPEAVTriggerFil.c)
 *     ?_Throw_tree_length_error@std@@YAXXZ @ 0x180167274 (-_Throw_tree_length_error@std@@YAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::ScenarioStateModelInst::BuildObjectsNeededForTransitionsFromNewActiveState(
        Microsoft::Diagnostics::ScenarioStateModelInst *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v5; // rsi
  __int64 v6; // rax
  __int64 *v7; // r12
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r14
  __int64 v10; // r13
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // r10
  __int64 v15; // r13
  char *v16; // rbx
  char *v17; // rcx
  __int64 *v18; // r12
  char *v19; // r14
  __int64 v20; // rdi
  __int64 v21; // r12
  __int64 v22; // rdx
  __int64 v23; // rax
  __int64 v24; // rbx
  bool v25; // bl
  __int64 v26; // rax
  unsigned int v27; // edx
  Microsoft::Diagnostics::TriggerFilterInst *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  char *v31; // r8
  __int64 v32; // r9
  __int64 i; // rax
  __int64 v34; // rax
  __int64 *v35; // rdx
  __int64 v36; // rcx
  Microsoft::Diagnostics::TriggerFilterInst *v37; // rax
  char *v38; // [rsp+20h] [rbp-59h] BYREF
  char *v39; // [rsp+28h] [rbp-51h]
  __int64 v40; // [rsp+30h] [rbp-49h]
  __int64 v41; // [rsp+38h] [rbp-41h] BYREF
  __int64 *v42; // [rsp+40h] [rbp-39h] BYREF
  __int64 v43; // [rsp+48h] [rbp-31h]
  __int64 (__fastcall ***v44)(_QWORD); // [rsp+50h] [rbp-29h] BYREF
  std::_Ref_count_base *v45; // [rsp+58h] [rbp-21h]
  __int64 *v46; // [rsp+60h] [rbp-19h] BYREF
  __int64 *v47; // [rsp+68h] [rbp-11h]
  __int64 v48; // [rsp+70h] [rbp-9h]
  __int64 (__fastcall ***v49)(_QWORD); // [rsp+80h] [rbp+7h]
  std::_Ref_count_base *v50; // [rsp+88h] [rbp+Fh]
  int v51; // [rsp+E0h] [rbp+67h]
  __int64 (__fastcall ***v52)(_QWORD); // [rsp+E0h] [rbp+67h]
  Microsoft::Diagnostics::TriggerFilterInst *v53; // [rsp+E8h] [rbp+6Fh] BYREF
  std::_Ref_count_base *v54; // [rsp+F0h] [rbp+77h]
  char *v55; // [rsp+F8h] [rbp+7Fh]

  LOBYTE(a3) = *((_BYTE *)this + 72);
  Microsoft::Diagnostics::ScenarioStateModelDef::GetTransitionsByStateOrdinal(*(_QWORD *)this, &v46, a3, a4);
  v5 = v46;
  v6 = (__int64)v47;
  if ( v46 == v47 )
    goto LABEL_41;
  v7 = (__int64 *)((char *)this + 56);
  do
  {
    v8 = (**(__int64 (__fastcall ***)(__int64))*v5)(*v5);
    v9 = v8;
    v10 = *v7;
    v11 = *(_QWORD *)(*v7 + 8);
    v51 = 0;
    v12 = *v7;
    if ( !*(_BYTE *)(v11 + 25) )
    {
      v13 = *(_QWORD *)(*v7 + 8);
      do
      {
        v11 = v13;
        if ( *(_QWORD *)(v13 + 32) >= v8 )
        {
          v51 = 1;
          v12 = v13;
          v13 = *(_QWORD *)v13;
        }
        else
        {
          v51 = 0;
          v13 = *(_QWORD *)(v13 + 16);
        }
      }
      while ( !*(_BYTE *)(v13 + 25) );
    }
    if ( *(_BYTE *)(v12 + 25) || v8 < *(_QWORD *)(v12 + 32) )
    {
      if ( v7[1] == 0x3FFFFFFFFFFFFFFLL )
        std::_Throw_tree_length_error();
      v42 = v7;
      v43 = 0LL;
      v12 = std::_Allocate<16,std::_Default_allocate_traits,0>(64LL);
      *(_QWORD *)(v12 + 32) = v9;
      *(_QWORD *)(v12 + 40) = 0LL;
      *(_QWORD *)(v12 + 48) = 0LL;
      *(_QWORD *)(v12 + 56) = 0LL;
      *(_QWORD *)v12 = v10;
      *(_QWORD *)(v12 + 8) = v10;
      *(_QWORD *)(v12 + 16) = v10;
      *(_WORD *)(v12 + 24) = 0;
      v43 = 0LL;
      std::_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>,void *>>>::~_Tree_temp_node<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>,void *>>>(&v42);
      ++v7[1];
      v14 = (_QWORD *)*v7;
      *(_QWORD *)(v12 + 8) = v11;
      if ( (_QWORD *)v11 == v14 )
      {
        *v14 = v12;
        v14[1] = v12;
        v14[2] = v12;
        *(_BYTE *)(v12 + 24) = 1;
        goto LABEL_13;
      }
      if ( v51 )
      {
        *(_QWORD *)v11 = v12;
        if ( v11 == *v14 )
          *v14 = v12;
      }
      else
      {
        *(_QWORD *)(v11 + 16) = v12;
        if ( v11 == v14[2] )
          v14[2] = v12;
      }
      v32 = v12;
      for ( i = *(_QWORD *)(v12 + 8); ; i = *(_QWORD *)(v32 + 8) )
      {
        if ( *(_BYTE *)(i + 24) )
        {
          *(_BYTE *)(v14[1] + 24LL) = 1;
          break;
        }
        v34 = *(_QWORD *)(v32 + 8);
        v35 = *(__int64 **)(v34 + 8);
        v36 = *v35;
        if ( v34 == *v35 )
        {
          v36 = v35[2];
          if ( !*(_BYTE *)(v36 + 24) )
          {
LABEL_58:
            *(_BYTE *)(v34 + 24) = 1;
            *(_BYTE *)(v36 + 24) = 1;
            *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 8LL) + 24LL) = 0;
            v32 = *(_QWORD *)(*(_QWORD *)(v32 + 8) + 8LL);
            continue;
          }
          if ( v32 == *(_QWORD *)(v34 + 16) )
            std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>::_Lrotate(
              v7,
              v34);
          *(_BYTE *)(*(_QWORD *)(v32 + 8) + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 8LL) + 24LL) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>>>::_Rrotate(
            v7,
            *(_QWORD *)(*(_QWORD *)(v32 + 8) + 8LL));
        }
        else
        {
          if ( !*(_BYTE *)(v36 + 24) )
            goto LABEL_58;
          if ( v32 == *(_QWORD *)v34 )
            std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned __int64 const,std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>>>>::_Rrotate(
              v7,
              v34);
          *(_BYTE *)(*(_QWORD *)(v32 + 8) + 24LL) = 1;
          *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v32 + 8) + 8LL) + 24LL) = 0;
          std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>::_Lrotate(
            v7,
            *(_QWORD *)(*(_QWORD *)(v32 + 8) + 8LL));
        }
      }
    }
LABEL_13:
    v15 = v12 + 40;
    Microsoft::Diagnostics::TransitionDef::GetTransitionFilters(*v5, &v38);
    v16 = v39;
    v55 = v39;
    v17 = v38;
    if ( v38 != v39 )
    {
      v18 = (__int64 *)((char *)this + 32);
      v19 = v38 + 8;
      do
      {
        v20 = *v18;
        if ( *v18 != *((_QWORD *)this + 5) )
        {
          v21 = *((_QWORD *)this + 5);
          do
          {
            v52 = *(__int64 (__fastcall ****)(_QWORD))v19;
            v22 = *(_QWORD *)v20;
            v23 = *(_QWORD *)(*(_QWORD *)v20 + 8LL);
            if ( v23 )
              _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
            v49 = *(__int64 (__fastcall ****)(_QWORD))v22;
            v54 = *(std::_Ref_count_base **)(v22 + 8);
            v50 = v54;
            v24 = (**v49)(v49);
            v25 = (**v52)(v52) == v24;
            if ( v54 )
              std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v54);
            if ( v25 )
              break;
            v20 += 8LL;
          }
          while ( v20 != v21 );
          v16 = v55;
          v18 = (__int64 *)((char *)this + 32);
        }
        if ( v20 == *((_QWORD *)this + 5) )
        {
          v26 = *((_QWORD *)v19 + 1);
          if ( v26 )
            _InterlockedIncrement((volatile signed __int32 *)(v26 + 8));
          v44 = *(__int64 (__fastcall ****)(_QWORD))v19;
          v45 = (std::_Ref_count_base *)*((_QWORD *)v19 + 1);
          std::make_unique<Microsoft::Diagnostics::TriggerFilterInst,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>,0>(
            &v53,
            &v44);
          v20 = *((_QWORD *)this + 5);
          if ( v20 == *((_QWORD *)this + 6) )
          {
            v20 = std::vector<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::TriggerFilterInst>>(
                    v18,
                    *((_QWORD *)this + 5),
                    &v53);
            v28 = v53;
          }
          else
          {
            v37 = v53;
            v28 = 0LL;
            v53 = 0LL;
            *(_QWORD *)v20 = v37;
            *((_QWORD *)this + 5) += 8LL;
          }
          if ( v28 )
            Microsoft::Diagnostics::TriggerFilterInst::`scalar deleting destructor'(v28, v27);
          if ( v45 )
            std::_Ref_count_base::_Decref((__int64 (__fastcall ***)())v45);
        }
        v29 = *(_QWORD *)v20;
        v41 = *(_QWORD *)v20;
        v30 = *(_QWORD *)(v15 + 8);
        v31 = v19 - 8;
        if ( v30 == *(_QWORD *)(v15 + 16) )
        {
          std::vector<std::pair<bool,Microsoft::Diagnostics::TriggerFilterInst *>>::_Emplace_reallocate<bool const &,Microsoft::Diagnostics::TriggerFilterInst *>(
            v15,
            v30,
            v31,
            &v41);
        }
        else
        {
          *(_BYTE *)v30 = *v31;
          *(_QWORD *)(v30 + 8) = v29;
          *(_QWORD *)(v15 + 8) += 16LL;
        }
        v19 += 24;
      }
      while ( v19 - 8 != v16 );
      v16 = v39;
      v17 = v38;
      v7 = (__int64 *)((char *)this + 56);
    }
    if ( v17 )
    {
      std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerFilterDef const>>>>(
        v17,
        v16);
      std::_Deallocate<16,0>(v38, 8 * ((v40 - (__int64)v38) >> 3));
    }
    v5 += 2;
    v6 = (__int64)v47;
  }
  while ( v5 != v47 );
  v5 = v46;
LABEL_41:
  if ( v5 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IMetricEventSettings>>>((__int64)v5, v6);
    std::_Deallocate<16,0>((char *)v5, (v48 - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF0uLL);
  }
}
