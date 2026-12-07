/*
 * XREFs of ??$remove_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@@std@@@std@@@std@@V_lambda_a5fcd431b6a5ef671993691a41929e10_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@@std@@@std@@@0@V10@V10@V_lambda_a5fcd431b6a5ef671993691a41929e10_@@@Z
 * Callers:
 *     ?DeleteAudioSessionClientNotification@CAudioSessionManager@@UEAAJPEAUIAudioProcess@@@Z
 * Callees:
 *     ??4?$com_ptr_t@UIAudioProcess@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     ??R_lambda_a5fcd431b6a5ef671993691a41929e10_@@QEBA@AEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCAudioSessionNotificationProcess@@$0A@@@@Z
 */

__int64 *__fastcall std::remove_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<CLockedList_UniqueValuesOnly<CAudioSessionNotificationProcess,0>::LockedListEntry>>>,_lambda_a5fcd431b6a5ef671993691a41929e10_>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 i; // rdi
  __int64 j; // rsi
  __int64 *result; // rax

  for ( i = a2; i != a3; i += 16LL )
  {
    if ( _lambda_a5fcd431b6a5ef671993691a41929e10_::operator()(a4, i) )
    {
      break;
    }
  }
  if ( i != a3 )
  {
    for ( j = i + 16; j != a3; j += 16LL )
    {
      if ( !_lambda_a5fcd431b6a5ef671993691a41929e10_::operator()(a4, j) )
      {
        wil::com_ptr_t<IAudioProcess,wil::err_returncode_policy>::operator=((__int64 *)i, (__int64 *)j);
        *(_DWORD *)(i + 8) = *(_DWORD *)(j + 8);
        i += 16LL;
      }
    }
  }
  result = a1;
  *a1 = i;
  return result;
}
