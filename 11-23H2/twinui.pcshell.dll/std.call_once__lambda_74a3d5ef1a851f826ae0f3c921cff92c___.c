/*
 * XREFs of std::call_once__lambda_74a3d5ef1a851f826ae0f3c921cff92c___
 * Callers:
 *     ?get_Current@?$produce@UXamlApplication@factory_implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@UIXamlApplicationStatics@34567@@impl@winrt@@UEAAHPEAPEAX@Z
 * Callees:
 *     ??0XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??1_Init_once_completer@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
void __fastcall std::call_once__lambda_74a3d5ef1a851f826ae0f3c921cff92c___(_RTL_RUN_ONCE *a1, __int64 a2)
{
  _QWORD *v4; // rbx
  _QWORD *v5; // [rsp+20h] [rbp-38h] BYREF
  _RTL_RUN_ONCE *v6; // [rsp+28h] [rbp-30h] BYREF
  int v7; // [rsp+30h] [rbp-28h]
  BOOL fPending; // [rsp+38h] [rbp-20h] BYREF

  if ( !__std_init_once_begin_initialize(a1, 0, &fPending, 0LL) )
  {
    abort();
  }
  if ( fPending )
  {
    v6 = a1;
    v7 = 4;
    v4 = operator new(88LL);
    memset_0(v4, 0, 0x58uLL);
    winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::XamlApplication((winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication *)v4);
    *v4 = &winrt::Windows::Internal::Shell::XamlExplorerHost::implementation::XamlApplication::`vftable';
    v5 = v4 + 3;
    winrt::Windows::Foundation::IUnknown::operator=(
      (winrt::Windows::Foundation::IUnknown *)(*(_QWORD *)a2 + 40LL),
      (winrt::Windows::Foundation::IUnknown *)&v5);
    if ( v5 )
    {
      winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v5);
    }
    v7 = 0;
    std::_Init_once_completer::~_Init_once_completer((std::_Init_once_completer *)&v6);
  }
}
