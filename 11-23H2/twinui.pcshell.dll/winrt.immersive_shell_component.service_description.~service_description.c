/*
 * XREFs of ??1service_description@immersive_shell_component@winrt@@QEAA@XZ
 * Callers:
 *     _winrt::Windows::Internal::Shell::implementation::CloudPCComponent::CloudPCComponent_::_1_::dtor$12
 *     _winrt::Windows::Internal::Shell::implementation::CloudPCComponent::CloudPCComponent_::_1_::dtor$14
 *     _winrt::Windows::Internal::Shell::TaskGroups::implementation::TaskGroupsComponent::TaskGroupsComponent_::_1_::dtor$26
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::immersive_shell_component::service_description::~service_description(
        winrt::immersive_shell_component::service_description *this)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = (RTL_SRWLOCK *)((char *)this + 16);
  if ( v1->Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v1);
  }
}
