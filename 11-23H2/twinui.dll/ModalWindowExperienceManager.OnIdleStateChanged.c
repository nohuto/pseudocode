/*
 * XREFs of ?OnIdleStateChanged@ModalWindowExperienceManager@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$emplace_back@V?$shared_ptr@UViewInfoAuto@@@std@@@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@QEAAX$$QEAV?$shared_ptr@UViewInfoAuto@@@1@@Z
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@AEBV01@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@@Z
 *     ?get@?$static_lazy@VModalExperienceManagerTelemetry@@@details@wil@@QEAAPEAVModalExperienceManagerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@ModalExperienceManagerTelemetry@@SA_NE_K@Z
 *     ?TraceDebugExperiencMsg_@ModalExperienceManagerTelemetry@@QEAAXPEBG_K@Z
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ModalWindowExperienceManager::OnIdleStateChanged(ModalWindowExperienceManager *this, int a2)
{
  _QWORD *i; // rbx
  __int64 v5; // rdi
  __int64 *j; // rbx
  __int64 v8; // rax
  __int64 *v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rcx
  ModalExperienceManagerTelemetry *v12; // rcx
  int v13; // eax
  __int64 k; // rbx
  std::_Ref_count_base *v15; // rcx
  struct ViewInfo *v16; // [rsp+20h] [rbp-48h] BYREF
  std::_Ref_count_base *v17; // [rsp+28h] [rbp-40h]
  __int128 v18; // [rsp+30h] [rbp-38h] BYREF
  __int64 v19; // [rsp+40h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+70h] [rbp+8h] BYREF
  __int64 v22; // [rsp+80h] [rbp+18h] BYREF

  v18 = 0LL;
  v19 = 0LL;
  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 184));
  *((_BYTE *)this + 360) = a2 != 0;
  if ( a2 )
  {
    i = (_QWORD *)*((_QWORD *)this + 29);
LABEL_3:
    for ( i = (_QWORD *)*i;
          i != *((_QWORD **)this + 29);
          i = (_QWORD *)*std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase(
                           (_QWORD *)this + 29,
                           &v22,
                           (__int64)i) )
    {
      v8 = i[3];
      if ( !*(_QWORD *)v8 || !*(_BYTE *)(v8 + 92) )
      {
        goto LABEL_3;
      }
      std::vector<std::shared_ptr<ViewInfoAuto>>::emplace_back<std::shared_ptr<ViewInfoAuto>>(&v18, i + 3);
    }
  }
  if ( lpCriticalSection )
  {
    LeaveCriticalSection(lpCriticalSection);
  }
  v5 = v18;
  for ( j = (__int64 *)v18; j != *((__int64 **)&v18 + 1); j += 2 )
  {
    std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(&v16, j);
    v9 = (__int64 *)v16;
    if ( ModalExperienceManagerTelemetry::IsEnabled(v10) )
    {
      wil::details::static_lazy<ModalExperienceManagerTelemetry>::get(
        v11,
        (void (__cdecl *)())_lambda_0684b42d408370a41e35966251551308_::_lambda_invoker_cdecl_);
      ModalExperienceManagerTelemetry::TraceDebugExperiencMsg_(v12, L"Dismissing view due to idle", v9[4]);
    }
    v13 = ModalWindowExperienceManager::_DismissView(
            (ModalWindowExperienceManager *)((char *)this - 152),
            (struct ViewInfo *)v9);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1235LL,
        (__int64)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
        (const char *)(unsigned int)v13);
    }
    if ( v17 )
    {
      std::_Ref_count_base::_Decref(v17);
    }
  }
  if ( v5 )
  {
    for ( k = v5; k != *((_QWORD *)&v18 + 1); k += 16LL )
    {
      v15 = *(std::_Ref_count_base **)(k + 8);
      if ( v15 )
      {
        std::_Ref_count_base::_Decref(v15);
      }
    }
    operator delete(v5);
  }
  return 0LL;
}
