/*
 * XREFs of ??1?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAA@XZ @ 0x180178028
 * Callers:
 *     _SystemSettings::Personalization::LockScreenStatusAppList::RefreshSlotsWithUTM_::_1_::dtor$0 @ 0x1802BF757 (_SystemSettings--Personalization--LockScreenStatusAppList--RefreshSlotsWithUTM_--_1_--dtor$0.c)
 *     _SystemSettings::Input::CInputMultiFingerGestureSetting::CInputMultiFingerGestureSetting_::_1_::dtor$1 @ 0x1802C6533 (_SystemSettings--Input--CInputMultiFingerGestureSetting--CInputMultiFingerGestureSetting_--_1_--.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall std::vector<_GUID>::~vector<_GUID>(__int64 a1)
{
  std::vector<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t,std::allocator<std::_Tgt_state_t<std::_String_const_iterator<std::_String_val<std::_Simple_types<unsigned short>>>>::_Grp_t>>::_Tidy(a1);
}
