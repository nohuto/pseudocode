/*
 * XREFs of ??1_Clear_guard@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4ScreenTintSettingStateNotifyType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@QEAA@XZ @ 0x180058170
 * Callers:
 *     ?_Rehash_for_1@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@AEAUCopilotHWKeyNotificationItem@DataModel@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x180052E34 (-_Rehash_for_1@-$_Hash@V-$_Uset_traits@PEAVCCallback@-$CSingletonHelper@AEAUCopilotHWKeyNotifica.c)
 * Callees:
 *     ??$fill@PEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@std@@V12@@std@@YAXQEAV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVCCallback@?$CSingletonHelper@W4SettingsACCRefreshClass@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@U_Iterator_base0@2@@0@0AEBV10@@Z @ 0x180055030 (--$fill@PEAV-$_List_unchecked_const_iterator@V-$_List_val@U-$_List_simple_types@PEAVCCallback@-$.c)
 *     ?_Unchecked_erase@?$_Hash@V?$_Uset_traits@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@V?$_Uhash_compare@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@U?$hash@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@@std@@U?$equal_to@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@@6@@std@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@@6@$0A@@std@@@std@@AEAAPEAU?$_List_node@PEAVCCallback@?$CSingletonHelper@W4SpeechSettingNotificationType@Speech@SystemSettings@@@DataModel@SystemSettings@@PEAX@2@PEAU32@QEAU32@@Z @ 0x1800568D8 (-_Unchecked_erase@-$_Hash@V-$_Uset_traits@PEAVCCallback@-$CSingletonHelper@W4SpeechSettingNotifi.c)
 *     ?clear@?$list@PEAVCCallback@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@V?$allocator@PEAVCCallback@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@@std@@@std@@QEAAXXZ @ 0x180058CF8 (-clear@-$list@PEAVCCallback@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettin.c)
 */

_QWORD *__fastcall std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ScreenTintSettingStateNotifyType>::CCallback *>,0>>::_Clear_guard::~_Clear_guard(
        _QWORD **a1)
{
  _QWORD *v1; // rbx
  _QWORD **v2; // rdi
  _QWORD *result; // rax
  unsigned __int64 *v4; // rdx
  unsigned __int64 *v5; // rcx
  _QWORD **v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  if ( *a1 && v1[2] )
  {
    v2 = (_QWORD **)(v1 + 1);
    if ( v1[7] >> 3 <= v1[2] )
    {
      std::list<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::CCallback *,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::CCallback *>>::clear(v1 + 1);
      v4 = (unsigned __int64 *)v1[4];
      v5 = (unsigned __int64 *)v1[3];
      v6 = (_QWORD **)*v2;
      return (_QWORD *)std::fill<std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::CCallback *>>,std::_Iterator_base0> *,std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::SettingsACCRefreshClass>::CCallback *>>,std::_Iterator_base0>>(
                         v5,
                         v4,
                         (unsigned __int64 *)&v6);
    }
    else
    {
      return std::_Hash<std::_Uset_traits<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::CCallback *,std::_Uhash_compare<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::CCallback *,std::hash<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::CCallback *>,std::equal_to<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::CCallback *>>,std::allocator<SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Speech::SpeechSettingNotificationType>::CCallback *>,0>>::_Unchecked_erase(
               *a1,
               (_QWORD *)**v2,
               *v2);
    }
  }
  return result;
}
