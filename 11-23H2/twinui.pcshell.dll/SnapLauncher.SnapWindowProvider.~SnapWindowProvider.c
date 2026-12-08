/*
 * XREFs of ??1SnapWindowProvider@SnapLauncher@@UEAA@XZ
 * Callers:
 *     ??_E?$heap_implements@VSnapWindowProvider@SnapLauncher@@@impl@winrt@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$root_implements@VSnapLayoutProvider@@UIInspectable@@@impl@winrt@@MEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

void __fastcall SnapLauncher::SnapWindowProvider::~SnapWindowProvider(SnapLauncher::SnapWindowProvider *this)
{
  RTL_SRWLOCK *v2; // rcx

  v2 = (RTL_SRWLOCK *)((char *)this + 40);
  if ( v2->Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v2);
  }
  winrt::impl::root_implements<SnapLayoutProvider,IInspectable>::~root_implements<SnapLayoutProvider,IInspectable>((__int64)this + 24);
}
