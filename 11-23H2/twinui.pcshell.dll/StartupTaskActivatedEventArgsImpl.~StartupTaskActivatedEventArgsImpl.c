/*
 * XREFs of ??1StartupTaskActivatedEventArgsImpl@@EEAA@XZ
 * Callers:
 *     ??_GStartupTaskActivatedEventArgsImpl@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCActivatedEventArgsBase@@UIStartupTaskActivatedEventArgs@Activation@ApplicationModel@Windows@@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1CThreadRefTaker@@UEAA@XZ
 */

void __fastcall StartupTaskActivatedEventArgsImpl::~StartupTaskActivatedEventArgsImpl(HSTRING *this)
{
  WindowsDeleteString(this[25]);
  this[25] = 0LL;
  CThreadRefTaker::~CThreadRefTaker((CThreadRefTaker *)(this + 23));
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IStartupTaskActivatedEventArgs>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,CActivatedEventArgsBase,Windows::ApplicationModel::Activation::IStartupTaskActivatedEventArgs>((CActivatedEventArgsBase *)this);
}
