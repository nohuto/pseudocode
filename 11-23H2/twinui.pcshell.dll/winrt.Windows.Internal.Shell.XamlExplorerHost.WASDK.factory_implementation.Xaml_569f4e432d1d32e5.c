/*
 * XREFs of ?Current@XamlApplication_WASDK@factory_implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA?AU1345678@XZ
 * Callers:
 *     ?get_Current@?$produce@UXamlApplication_WASDK@factory_implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlApplication_WASDKStatics@345678@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     __security_check_cookie
 *     _lambda_f5c7a19be5cc201203fc8ae0f408e847_::operator()
 */

// Hidden C++ exception states: #wind=1
winrt::Windows::Foundation::IUnknown *__fastcall winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::factory_implementation::XamlApplication_WASDK::Current(
        _RTL_RUN_ONCE *a1,
        winrt::Windows::Foundation::IUnknown *a2)
{
  _RTL_RUN_ONCE *v4; // rsi
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-38h] BYREF
  _RTL_RUN_ONCE *v7; // [rsp+30h] [rbp-28h] BYREF
  int v8; // [rsp+38h] [rbp-20h]
  BOOL v9; // [rsp+40h] [rbp-18h] BYREF

  v6 = a1;
  v4 = a1 + 4;
  if ( !__std_init_once_begin_initialize(a1 + 4, 0, &v9, 0LL) )
  {
    abort();
  }
  if ( v9 )
  {
    v7 = v4;
    v8 = 4;
    lambda_f5c7a19be5cc201203fc8ae0f408e847_::operator()((__int64)&v6);
    v8 = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v7);
  }
  *(_RTL_RUN_ONCE *)a2 = a1[5];
  winrt::Windows::Foundation::IUnknown::add_ref(a2);
  return a2;
}
