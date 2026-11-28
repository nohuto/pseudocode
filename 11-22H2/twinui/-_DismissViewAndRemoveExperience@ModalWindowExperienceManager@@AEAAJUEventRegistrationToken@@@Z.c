/*
 * XREFs of ?_DismissViewAndRemoveExperience@ModalWindowExperienceManager@@AEAAJUEventRegistrationToken@@@Z @ 0x180111AFC
 * Callers:
 *     _lambda_7847fe9952f391d77414e3cb4ae84d8d_::operator() @ 0x1800C03BC (_lambda_7847fe9952f391d77414e3cb4ae84d8d_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___::Run @ 0x1800C0B80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_21606eb74f5d2ea88418dbfe02af0882___--Run.c)
 *     wil::details::ScopeExitFn__lambda_799148f9b9ad5fc744c0af8b03f642b9___::_ScopeExitFn__lambda_799148f9b9ad5fc744c0af8b03f642b9___ @ 0x1802CDF3C (wil--details--ScopeExitFn__lambda_799148f9b9ad5fc744c0af8b03f642b9___--_ScopeExitFn__lambda_7991.c)
 *     _lambda_02e8f119ccd3dca4a5844b31e04f9dcf_::operator() @ 0x1802CE5A0 (_lambda_02e8f119ccd3dca4a5844b31e04f9dcf_--operator().c)
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802CFA90 (-Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?OnCommand@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z @ 0x1802D1FB0 (-OnCommand@ModalWindowExperienceManager@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z.c)
 * Callees:
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800196E4 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004F2D0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x1801010CC (--1-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ??4?$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18011131C (--4-$shared_ptr@UViewInfoAuto@@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@_K@Z @ 0x180229644 (-_End@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equ.c)
 *     ??$TraceDebugExperiencMsg@AEAY0BI@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BI@$$CBGAEA_J@Z @ 0x1802CCAC8 (--$TraceDebugExperiencMsg@AEAY0BI@$$CBGAEA_J@ModalExperienceManagerTelemetry@@SAXAEAY0BI@$$CBGAE.c)
 *     ?_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z @ 0x1802D64D0 (-_DismissView@ModalWindowExperienceManager@@AEAAJPEAUViewInfo@@@Z.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEBA_KAEB_J@Z @ 0x1802D71B0 (-_Hashval@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$ha.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1802D9C08 (-erase@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$hash@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ModalWindowExperienceManager::_DismissViewAndRemoveExperience(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2)
{
  __int64 v4; // r10
  _QWORD *i; // rbx
  LPCRITICAL_SECTION v6; // rcx
  struct ViewInfo *v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  std::_Ref_count_base *v11[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+60h] [rbp+30h] BYREF
  __int64 value; // [rsp+68h] [rbp+38h] BYREF
  char v15; // [rsp+70h] [rbp+40h] BYREF

  value = a2.value;
  *(_OWORD *)v11 = 0LL;
  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 336));
  v4 = std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Hashval(
         (char *)this + 384,
         &value);
  for ( i = *(_QWORD **)(*((_QWORD *)this + 50) + 16 * v4);
        i != *(_QWORD **)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_End(
                           (char *)this + 384,
                           &v15,
                           v4);
        i = (_QWORD *)*i )
  {
    if ( i[2] == a2.value )
    {
      if ( i != *((_QWORD **)this + 48) )
      {
        std::shared_ptr<ViewInfoAuto>::operator=(v11, i + 3);
        std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::erase(
          (char *)this + 384,
          &v15,
          i);
        v6 = lpCriticalSection;
        if ( lpCriticalSection )
          LeaveCriticalSection(lpCriticalSection);
        v7 = v11[0];
        ModalExperienceManagerTelemetry::TraceDebugExperiencMsg<unsigned short const (&)[24],__int64 &>(
          v6,
          (char *)v11[0] + 32);
        v8 = ModalWindowExperienceManager::_DismissView(this, v7);
        v9 = v8;
        if ( v8 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x81A,
            (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
            (const char *)(unsigned int)v8);
        if ( v11[1] )
          std::_Ref_count_base::_Decref(v11[1]);
        return v9;
      }
      break;
    }
  }
  v9 = -2147023728;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x815,
    (int)"shell\\twinui\\modalexperiencemanager\\lib\\modalwindowexperiencemanager.cpp",
    (const char *)0x80070490LL);
  if ( lpCriticalSection )
    LeaveCriticalSection(lpCriticalSection);
  std::shared_ptr<ViewInfoAuto>::~shared_ptr<ViewInfoAuto>((__int64)v11);
  return v9;
}
