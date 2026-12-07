/*
 * XREFs of ?CreateHandles@CRIMBase@@IEAAJQEBW4DispatcherHandleName@1@_KP6AXPEAURIMDevChangeStruct@@@ZPEAX@Z
 * Callers:
 *     ?InitializeSensor@CBaseInput@@QEAAJXZ
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?CreateDispatcherHandles@SensorDispatcherObject@CRIMBase@@QEAAJAEBUDispatcherCreation@2@@Z
 *     ?GetDispatcherHandleByName@CRIMBase@@IEBAPEAXW4DispatcherHandleName@1@W4HandleAccessMode@1@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RawInputManagerObjectResolveHandle
 *     RIMRegisterForInputEx
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

__int64 __fastcall CRIMBase::CreateHandles(
        CRIMBase *this,
        const enum CRIMBase::DispatcherHandleName *const a2,
        unsigned __int64 a3,
        void (*a4)(struct RIMDevChangeStruct *),
        void *a5)
{
  __int64 v8; // rbx
  char v9; // si
  __int64 v10; // rbp
  int DispatcherHandles; // r14d
  void *DispatcherHandleByName; // rbx
  void *v13; // rbp
  unsigned __int64 v14; // rax
  int v15; // ebp

  if ( a3 > 0x11 )
  {
    return 3221225485LL;
  }
  v8 = 0LL;
  v9 = 1;
  if ( a3 )
  {
    do
    {
      v10 = *((unsigned int *)a2 + v8);
      if ( (unsigned int)v10 >= 0x11 )
      {
        return 3221225485LL;
      }
      if ( dword_1C023F3A0[3 * v10] != (_DWORD)v10 )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 184);
      }
      DispatcherHandles = CRIMBase::SensorDispatcherObject::CreateDispatcherHandles(
                            (PULONG_PTR)this + 8 * (unsigned __int64)(unsigned int)v10 + 21,
                            (const struct CRIMBase::DispatcherCreation *)&dword_1C023F3A0[3 * v10]);
      if ( DispatcherHandles < 0 )
      {
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
          || WPP_GLOBAL_Control->Level < 2u )
        {
          v9 = 0;
        }
        if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_d(
            WPP_GLOBAL_Control->Logger,
            v9,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gBaseLog,
            2u,
            2u,
            0xAu,
            &WPP_6e321a902f9d36eb099a581dd6c4de5f_Traceguids,
            v10);
        }
        return (unsigned int)DispatcherHandles;
      }
    }
    while ( ++v8 < a3 );
  }
  DispatcherHandleByName = (void *)CRIMBase::GetDispatcherHandleByName((__int64)this, 0, 0);
  if ( !DispatcherHandleByName )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 195);
  }
  v13 = (void *)CRIMBase::GetDispatcherHandleByName((__int64)this, 3u, 0);
  if ( !v13 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 198);
  }
  v14 = CRIMBase::GetDispatcherHandleByName((__int64)this, 1u, 0);
  *((_QWORD *)this + 8) = (char *)this + 80;
  *((_QWORD *)this + 9) = (char *)this + 80;
  v15 = RIMRegisterForInputEx(
          *((_DWORD *)this + 36),
          DispatcherHandleByName,
          v13,
          v14,
          (__int64)a5,
          (__int64)CBaseInput::_RIMCallBack,
          (HANDLE *)this + 1);
  if ( v15 >= 0 )
  {
    CPushLock::AcquireLockExclusive((PULONG_PTR)this + 19);
    v15 = RawInputManagerObjectResolveHandle(*((char **)this + 1), 3u, 1, (PVOID *)this + 2);
    if ( v15 < 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 226);
    }
    CPushLock::ReleaseLock((CRIMBase *)((char *)this + 152));
  }
  return (unsigned int)v15;
}
