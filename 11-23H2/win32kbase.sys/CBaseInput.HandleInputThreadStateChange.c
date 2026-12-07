/*
 * XREFs of ?HandleInputThreadStateChange@CBaseInput@@QEAAXW4InputThreadState@@@Z
 * Callers:
 *     HandleInputThreadActivated
 *     UserDeactivateMITInputProcessing
 * Callees:
 *     ?ForwardPnpNotificationToISM@CBaseInput@@CAXW4_KnownRIMDeviceKind@@PEBUDEVICEINFO@@QEAXK@Z
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     _guard_dispatch_icall_nop
 *     GetKnownRIMDeviceKind
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RimInputTypeToDeviceInputType
 */

__int64 __fastcall CBaseInput::HandleInputThreadStateChange(__int64 a1, int a2)
{
  unsigned __int64 *v4; // rbx
  int v5; // ebp
  __int64 i; // rdi
  __int64 result; // rax
  int KnownRIMDeviceKind; // eax

  if ( !CInputThreadBase::IsInputThread(gpInputThread) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1449);
  }
  if ( a2 )
  {
    if ( a2 != 1 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1484);
    }
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    if ( result )
    {
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)result + 8LL))(result);
    }
  }
  else
  {
    v4 = *(unsigned __int64 **)(a1 + 1256);
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx(v4, 0);
    v5 = RimInputTypeToDeviceInputType(*(_DWORD *)(a1 + 144));
    for ( i = **(_QWORD **)(a1 + 1264); i; i = *(_QWORD *)(i + 56) )
    {
      if ( *(unsigned __int8 *)(i + 48) == v5 )
      {
        KnownRIMDeviceKind = GetKnownRIMDeviceKind(i);
        CBaseInput::ForwardPnpNotificationToISM(KnownRIMDeviceKind, i, *(_QWORD *)i, 2);
      }
    }
    ExReleasePushLockSharedEx(v4, 0);
    KeLeaveCriticalRegion();
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    if ( result )
    {
      return (**(__int64 (__fastcall ***)(__int64))result)(result);
    }
  }
  return result;
}
