/*
 * XREFs of ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x1800CD764
 * Callers:
 *     _std::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short_______::_Matcher_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______unsigned_short_std::regex_traits_unsigned_short__std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short________::_1_::dtor$2 @ 0x18023FC66 (_std--_Matcher_std--_String_const_iterator_std--_String_val_std--_Simple_types_unsi_ea_18023FC66.c)
 *     _SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlotsWithUTM_::_1_::dtor$0 @ 0x180242728 (_SystemSettings--Personalization--LockScreenStatusAppList--RefreshSlotsWithUTM_--_1_--dtor$0.c)
 *     _SystemSettings::Input::CInputMultiFingerGestureSetting::CInputMultiFingerGestureSetting_::_1_::dtor$1 @ 0x1802463A7 (_SystemSettings--Input--CInputMultiFingerGestureSetting--CInputMultiFingerGestureSe_ea_1802463A7.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall std::vector<_GUID>::~vector<_GUID>(__int64 a1)
{
  char *v2; // rcx

  v2 = *(char **)a1;
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*(_QWORD *)(a1 + 16) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF0uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
