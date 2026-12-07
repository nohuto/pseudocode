/*
 * XREFs of ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 * Callers:
 *     ??1LockScreenWidgetsSingleton@Personalization@SystemSettings@@EEAA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?decrement_reference@implements_delegate_base@impl@winrt@@QEAAIXZ
 *     ?Release@marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PEAPEAX@Z@UEAAIXZ
 *     ?unconditional_release_ref@?$com_ptr@U?$event_array@U?$delegate@_N@winrt@@@impl@winrt@@@winrt@@AEAAXXZ
 *     _dynamic_atexit_destructor_for__eduPackageFamilyName__
 *     _SystemSettings::Personalization::LockScreenWidgetsSingleton::GetInstance_::_2_::_dynamic_atexit_destructor_for__instance__
 * Callees:
 *     <none>
 */

__int64 __fastcall winrt::impl::atomic_ref_count::operator--(volatile signed __int32 *a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedDecrement(a1);
  if ( (int)result < 0 )
  {
    abort();
  }
  return result;
}
