/*
 * XREFs of ??1SwitchConnectStateBase@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj2@USwitchConnectedState@implementation@Shell@Internal@Windows@winrt@@@std@@EEAAXXZ
 *     ?_Destroy@?$_Ref_count_obj2@USwitchRecoveringState@implementation@Shell@Internal@Windows@winrt@@@std@@EEAAXXZ
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 */

void __fastcall winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase::~SwitchConnectStateBase(
        winrt::Windows::Internal::Shell::implementation::SwitchConnectStateBase *this)
{
  RTL_SRWLOCK *v2; // rcx
  std::_Ref_count_base *v3; // rcx

  v2 = (RTL_SRWLOCK *)((char *)this + 24);
  if ( v2->Ptr )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(v2);
  }
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v3 )
  {
    std::_Ref_count_base::_Decref(v3);
  }
  if ( *(_QWORD *)this )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((RTL_SRWLOCK *)this);
  }
}
