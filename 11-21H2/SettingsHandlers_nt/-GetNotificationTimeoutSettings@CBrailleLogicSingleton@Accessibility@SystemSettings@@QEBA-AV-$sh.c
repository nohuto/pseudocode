/*
 * XREFs of ?GetNotificationTimeoutSettings@CBrailleLogicSingleton@Accessibility@SystemSettings@@QEBA?AV?$shared_ptr@VBrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@@std@@XZ @ 0x180037964
 * Callers:
 *     ?GetPossibleValues@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180037AA0 (-GetPossibleValues@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAPEAU.c)
 *     ?GetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180039ED0 (-GetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspecta.c)
 *     ?SetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@Z @ 0x180048B60 (-SetValue@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAUHSTRING__@@@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall SystemSettings::Accessibility::CBrailleLogicSingleton::GetNotificationTimeoutSettings(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v2; // rcx
  _QWORD *result; // rax

  *a2 = 0LL;
  a2[1] = 0LL;
  v2 = *((_QWORD *)&xmmword_18033B900 + 1);
  if ( *((_QWORD *)&xmmword_18033B900 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_18033B900 + 1) + 8LL));
    v2 = *((_QWORD *)&xmmword_18033B900 + 1);
  }
  *a2 = xmmword_18033B900;
  result = a2;
  a2[1] = v2;
  return result;
}
