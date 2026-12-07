/*
 * XREFs of ?IsInjectionDeviceFromKernelHandle@CBaseInput@@IEBAHPEAX@Z
 * Callers:
 *     ?OnInputSuppressed@CBaseInput@@AEBAXXZ
 *     ?ProcessInput@CHidInput@@EEAAJPEAXKK0@Z
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 */

__int64 __fastcall CBaseInput::IsInjectionDeviceFromKernelHandle(CBaseInput *this, void *a2)
{
  unsigned int v4; // edi
  unsigned __int64 *v5; // rbx
  __int64 i; // rcx

  v4 = 0;
  if ( *(struct _KTHREAD **)(*((_QWORD *)this + 157) + 8LL) == KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2389);
  }
  v5 = (unsigned __int64 *)*((_QWORD *)this + 157);
  RIMLockExclusive(v5);
  for ( i = **((_QWORD **)this + 158); i; i = *(_QWORD *)(i + 56) )
  {
    if ( *(void **)(i + 24) == a2 )
    {
      v4 = -__CFSHR__(*(_DWORD *)(i + 184), 14);
      break;
    }
  }
  v5[1] = 0LL;
  ExReleasePushLockExclusiveEx(v5, 0);
  KeLeaveCriticalRegion();
  return v4;
}
