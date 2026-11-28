/*
 * XREFs of _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync @ 0x180144DB0
 * Callers:
 *     _anonymous_namespace_::GetIsAadAccountAttached @ 0x180144698 (_anonymous_namespace_--GetIsAadAccountAttached.c)
 *     _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1 @ 0x180145CA0 (_anonymous_namespace_--AccountStatusMonitor--UpdateAccountStatusAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     _anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync$_InitCoro$2 @ 0x1801448D0 (_anonymous_namespace_--GetIsAadAccountAttachedFromTokenBrokerAsync$_InitCoro$2.c)
 */

winrt::Windows::Foundation::IInspectable *__fastcall anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync(
        winrt::Windows::Foundation::IInspectable *a1)
{
  LPVOID v2; // rax
  int v4; // [rsp+150h] [rbp+8h] BYREF

  v2 = operator new(0x111uLL);
  v4 = 0;
  anonymous_namespace_::GetIsAadAccountAttachedFromTokenBrokerAsync__InitCoro_2(&v4, (__int64)v2 + 112, a1);
  return a1;
}
