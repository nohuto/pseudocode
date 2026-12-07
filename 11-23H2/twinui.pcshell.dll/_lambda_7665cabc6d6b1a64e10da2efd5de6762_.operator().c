/*
 * XREFs of _lambda_7665cabc6d6b1a64e10da2efd5de6762_::operator()
 * Callers:
 *     winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager::InitializeAsync$_ResumeCoro$1
 * Callees:
 *     ??$Register@UISnapComponent@@P81@EAAJPEAUIWindowSnappingEvents@@PEAK@ZP81@EAAJK@ZPEAUDiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@@SmartCookie@@QEAAJPEAUISnapComponent@@P81@EAAJPEAUIWindowSnappingEvents@@PEAK@ZP81@EAAJK@ZPEAUDiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall lambda_7665cabc6d6b1a64e10da2efd5de6762_::operator()(__int64 **a1)
{
  __int64 *v2; // rbx
  __int64 v3; // rsi
  __int64 (__fastcall *v4)(__int64, GUID *, GUID *, __int64); // rbp
  int v5; // ebx
  __int64 v6; // r8
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = a1[1];
  v3 = **a1;
  v4 = *(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64))(*(_QWORD *)v3 + 24LL);
  if ( v2[15] )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v2 + 15);
  }
  v5 = v4(
         v3,
         &GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab,
         &GUID_4128efbd_072b_4d9c_ad0f_37a7e12dd9ab,
         (__int64)(v2 + 15));
  if ( v5 >= 0 )
  {
    v5 = SmartCookie::Register<ISnapComponent,long (ISnapComponent::*)(IWindowSnappingEvents *,unsigned long *),long (ISnapComponent::*)(unsigned long),winrt::Windows::Internal::Shell::implementation::DiscoverabilityManager *>(
           (__int64)(a1[1] + 32),
           a1[1][15],
           v6);
    if ( v5 >= 0 )
    {
      return 0LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    97LL,
    (__int64)"pcshell\\twinui\\discoverabilitymanager\\lib\\discoverabilitymanager.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
