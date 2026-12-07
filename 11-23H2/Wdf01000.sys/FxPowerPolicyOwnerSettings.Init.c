/*
 * XREFs of ?Init@FxPowerPolicyOwnerSettings@@QEAAJXZ
 * Callers:
 *     ?Initialize@FxPkgPnp@@UEAAJPEAUWDFDEVICE_INIT@@@Z
 * Callees:
 *     ?Initialize@MxTimer@@QEAAJPEAXP6AXPEAU_KDPC@@000@ZJ@Z
 *     ?Reset@FxPowerIdleMachine@@QEAAXXZ
 */

__int64 __fastcall FxPowerPolicyOwnerSettings::Init(FxPowerPolicyOwnerSettings *this)
{
  struct _CALLBACK_OBJECT **p_m_PowerCallbackObject; // rbx
  PVOID v3; // rax
  __int64 result; // rax
  _UNICODE_STRING string; // [rsp+20h] [rbp-48h] BYREF
  _OBJECT_ATTRIBUTES oa; // [rsp+30h] [rbp-38h] BYREF

  *(&oa.Length + 1) = 0;
  *(&oa.Attributes + 1) = 0;
  string = 0LL;
  RtlInitUnicodeString(&string, L"\\Callback\\PowerState");
  oa.RootDirectory = 0LL;
  oa.ObjectName = &string;
  p_m_PowerCallbackObject = &this->m_PowerCallbackObject;
  oa.Length = 48;
  oa.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&oa.SecurityDescriptor = 0LL;
  if ( ExCreateCallback(&this->m_PowerCallbackObject, &oa, 0, 1u) >= 0 )
  {
    v3 = ExRegisterCallback(*p_m_PowerCallbackObject, FxPowerPolicyOwnerSettings::_PowerStateCallback, this);
    this->m_PowerCallbackRegistration = v3;
    if ( !v3 )
    {
      ObfDereferenceObject(*p_m_PowerCallbackObject);
      *p_m_PowerCallbackObject = 0LL;
    }
  }
  KeInitializeEvent(&this->m_PowerIdleMachine.m_D0NotificationEvent.m_Event.m_Event, NotificationEvent, 1u);
  this->m_PowerIdleMachine.m_D0NotificationEvent.m_Event.m_DbgFlagIsInitialized = 1;
  result = MxTimer::Initialize(
             &this->m_PowerIdleMachine.m_PowerTimeoutTimer,
             this,
             FxPowerIdleMachine::_PowerTimeoutDpcRoutine,
             0);
  if ( (int)result >= 0 )
  {
    FxPowerIdleMachine::Reset(&this->m_PowerIdleMachine);
    return 0LL;
  }
  return result;
}
