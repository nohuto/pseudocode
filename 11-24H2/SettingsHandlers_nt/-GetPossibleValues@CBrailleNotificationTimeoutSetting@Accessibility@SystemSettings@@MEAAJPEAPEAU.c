/*
 * XREFs of ?GetPossibleValues@CBrailleNotificationTimeoutSetting@Accessibility@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x18007DA70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800455C0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _anonymous_namespace_::GetListValues @ 0x18007CDE0 (_anonymous_namespace_--GetListValues.c)
 */

__int64 __fastcall SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting::GetPossibleValues(
        SystemSettings::Accessibility::CBrailleNotificationTimeoutSetting *this,
        struct IInspectable **a2)
{
  std::_Ref_count_base *v2; // rbx
  unsigned int ListValues; // edi

  v2 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_1804098C0 + 1);
  if ( *((_QWORD *)&xmmword_1804098C0 + 1) )
  {
    _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&xmmword_1804098C0 + 1) + 8LL));
    v2 = (std::_Ref_count_base *)*((_QWORD *)&xmmword_1804098C0 + 1);
  }
  ListValues = anonymous_namespace_::GetListValues(xmmword_1804098C0 + 8, a2);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return ListValues;
}
