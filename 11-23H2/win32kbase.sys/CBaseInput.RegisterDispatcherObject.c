/*
 * XREFs of ?RegisterDispatcherObject@CBaseInput@@QEAAJPEAVIRegisterInputDispatcherObjects@@@Z
 * Callers:
 *     _anonymous_namespace_::InitializeInputSensorPass1Worker
 * Callees:
 *     ??0ReEnterLeaveCrit@@QEAA@XZ
 *     ?GetDispatcherObjectByIndex@CRIMBase@@IEBAPEAXI@Z
 *     ?IsDispatcherObjectValid@CRIMBase@@IEBA_NI@Z
 *     ?IsValid@SensorDispatcherObject@CRIMBase@@QEBA_NXZ
 *     ?OnPnpNotification@CBaseInput@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall CBaseInput::RegisterDispatcherObject(CBaseInput *this, struct IRegisterInputDispatcherObjects *a2)
{
  unsigned __int64 *v2; // rbp
  unsigned int v3; // edi
  unsigned int i; // ebx
  __int64 v7; // r14
  int v8; // ebx
  __int64 v9; // rcx
  _BYTE v11[4]; // [rsp+30h] [rbp-648h] BYREF
  int v12; // [rsp+34h] [rbp-644h]
  _QWORD v13[192]; // [rsp+40h] [rbp-638h] BYREF

  v2 = (unsigned __int64 *)((char *)this + 168);
  v3 = 0;
  for ( i = 0; i < 0x11; ++i )
  {
    if ( CRIMBase::IsDispatcherObjectValid(this, i) )
    {
      v7 = 3LL * v3;
      v13[3 * v3] = CRIMBase::GetDispatcherObjectByIndex(this, i);
      v13[3 * v3 + 2] = CBaseInput::_OnDispatcherObjectSignaled;
      if ( !CRIMBase::SensorDispatcherObject::IsValid(v2) )
      {
        v12 = 0x20000;
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 346);
      }
      ++v3;
      v13[v7 + 1] = v2[5];
    }
    v2 += 8;
  }
  v8 = 0;
  if ( v3 )
  {
    v8 = (**(__int64 (__fastcall ***)(struct IRegisterInputDispatcherObjects *, CBaseInput *, _QWORD, _QWORD *))a2)(
           a2,
           this,
           v3,
           v13);
    if ( v8 >= 0 )
    {
      ReEnterLeaveCrit::ReEnterLeaveCrit((ReEnterLeaveCrit *)v11);
      CBaseInput::OnPnpNotification((char **)this);
      if ( !v11[0] )
      {
        UserSessionSwitchLeaveCrit(v9);
      }
    }
  }
  return (unsigned int)v8;
}
