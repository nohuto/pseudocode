/*
 * XREFs of ?_ShouldForwardForHolographicModalExperience@ModalWindowExperienceManager@@AEAA_NUEventRegistrationToken@@@Z @ 0x1802D7C08
 * Callers:
 *     ?ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@@Z @ 0x1802CECA0 (-ChangeModalExperienceProperties@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@PEA.c)
 *     ?Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802CF520 (-Dismiss@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802D35B0 (-ShowExperience@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z.c)
 *     ?UnregisterFromModalExperienceEvents@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@@@Z @ 0x1802D5160 (-UnregisterFromModalExperienceEvents@ModalWindowExperienceManager@@UEAAJUEventRegistrationToken@.c)
 * Callees:
 *     ?EnterCriticalSection@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_CRITICAL_SECTION@@@Z @ 0x1800196D4 (-EnterCriticalSection@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_CRI.c)
 *     ?_End@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUEventRegistrationToken@@@std@@@std@@@std@@@2@_K@Z @ 0x1802290D4 (-_End@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@std@@U-$equ.c)
 *     ?_Hashval@?$_Hash@V?$_Umap_traits@_JV?$shared_ptr@UViewInfoAuto@@@std@@V?$_Uhash_compare@_JU?$hash@_J@std@@U?$equal_to@_J@2@@2@V?$allocator@U?$pair@$$CB_JV?$shared_ptr@UViewInfoAuto@@@std@@@std@@@2@$0A@@std@@@std@@IEBA_KAEB_J@Z @ 0x1802D6C40 (-_Hashval@-$_Hash@V-$_Umap_traits@_JV-$shared_ptr@UViewInfoAuto@@@std@@V-$_Uhash_compare@_JU-$ha.c)
 */

bool __fastcall ModalWindowExperienceManager::_ShouldForwardForHolographicModalExperience(
        ModalWindowExperienceManager *this,
        struct EventRegistrationToken a2)
{
  unsigned __int64 v5; // r11
  _QWORD *v6; // rax
  __int64 v7; // r10
  __int64 v8; // rax
  bool v9; // bl
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+30h] [rbp+8h] BYREF
  __int64 value; // [rsp+38h] [rbp+10h] BYREF
  __int64 v12; // [rsp+40h] [rbp+18h] BYREF

  value = a2.value;
  wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 472));
  if ( *((_QWORD *)this + 57) )
  {
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    wil::EnterCriticalSection(&lpCriticalSection, (_RTL_CRITICAL_SECTION *)((char *)this + 336));
    v5 = std::_Hash<std::_Umap_traits<__int64,std::shared_ptr<ViewInfoAuto>,std::_Uhash_compare<__int64,std::hash<__int64>,std::equal_to<__int64>>,std::allocator<std::pair<__int64 const,std::shared_ptr<ViewInfoAuto>>>,0>>::_Hashval(
           (__int64)this + 384,
           (const unsigned __int8 *)&value);
    while ( 1 )
    {
      v6 = std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_End(
             (_QWORD *)this + 48,
             &v12,
             v5);
      if ( v7 == *v6 )
        break;
      if ( *(_QWORD *)(v7 + 16) == a2.value )
      {
        v8 = *((_QWORD *)this + 48);
        goto LABEL_12;
      }
    }
    v8 = *((_QWORD *)this + 48);
    v7 = v8;
LABEL_12:
    v9 = v7 == v8;
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    return v9;
  }
  else
  {
    if ( lpCriticalSection )
      LeaveCriticalSection(lpCriticalSection);
    return 0;
  }
}
