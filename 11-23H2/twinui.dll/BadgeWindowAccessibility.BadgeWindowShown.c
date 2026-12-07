/*
 * XREFs of ?BadgeWindowShown@BadgeWindowAccessibility@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?RaiseNamePropertyChangedEvent@BadgeWindowAccessibility@@AEAAJXZ
 */

void __fastcall BadgeWindowAccessibility::BadgeWindowShown(BadgeWindowAccessibility *this)
{
  IRawElementProviderSimple *v1; // rbx
  HRESULT v2; // eax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (IRawElementProviderSimple *)((char *)this - 24);
  *((_BYTE *)this + 24) = 1;
  v2 = UiaRaiseAutomationEvent((IRawElementProviderSimple *)this - 3, 20000);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      172LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)v2);
  }
  v3 = BadgeWindowAccessibility::RaiseNamePropertyChangedEvent(v1);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      173LL,
      (__int64)"shell\\twinui\\enterprisechrome\\lib\\badgewindowacc.cpp",
      (const char *)(unsigned int)v3);
  }
}
