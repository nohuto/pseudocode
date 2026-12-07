/*
 * XREFs of ?Instance@WinUICohabitationFunctions@@SAPEAV1@XZ
 * Callers:
 *     ??0XamlExplorerHostWindow@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAA@IAEBURect@Foundation@56@I@Z
 *     ?LoadMetadata@XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?LoadWinUIFrameworkPackage@XamlApplication_WASDK@implementation@WASDK@XamlExplorerHost@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?OnLaunched@XamlApplication@implementation@XamlExplorerHost@Shell@Internal@Windows@winrt@@QEAAXULaunchActivatedEventArgs@Activation@ApplicationModel@67@@Z
 *     ?ThreadProc@WindowsXamlManagerThread@@SAKPEAX@Z
 *     _lambda_f5c7a19be5cc201203fc8ae0f408e847_::operator()
 *     wil::details::lambda_call__lambda_c150d498e477500fab2efa2e3399f645___::_lambda_call__lambda_c150d498e477500fab2efa2e3399f645___
 *     winrt::Windows::Internal::Shell::XamlExplorerHost::WASDK::implementation::UseMrtShim_WASDK$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
struct WinUICohabitationFunctions *WinUICohabitationFunctions::Instance(void)
{
  _QWORD *v0; // rbx
  HMODULE *v2; // rdi

  AcquireSRWLockExclusive(&WinUICohabitationFunctions::s_lock);
  v0 = WinUICohabitationFunctions::s_instance;
  if ( !WinUICohabitationFunctions::s_instance )
  {
    v0 = operator new(8LL);
    *v0 = LoadLibraryExW(L"WinUICohabitation.dll", 0LL, 0x800u);
    v2 = (HMODULE *)WinUICohabitationFunctions::s_instance;
    WinUICohabitationFunctions::s_instance = v0;
    if ( v2 )
    {
      if ( *v2 )
      {
        FreeLibrary(*v2);
      }
      operator delete(v2);
      v0 = WinUICohabitationFunctions::s_instance;
    }
  }
  ReleaseSRWLockExclusive(&WinUICohabitationFunctions::s_lock);
  return (struct WinUICohabitationFunctions *)v0;
}
