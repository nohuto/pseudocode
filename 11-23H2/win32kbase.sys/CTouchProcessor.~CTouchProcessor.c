/*
 * XREFs of ??1CTouchProcessor@@QEAA@XZ
 * Callers:
 *     ??1CPTPProcessor@@AEAA@XZ
 *     ?UnInitialize@CTouchProcessor@@SAJXZ
 * Callees:
 *     ?CleanupCoalesceInfo@CTouchProcessor@@AEAAXXZ
 *     ?Uninitialize@CInpLockGuard@@QEAAXXZ
 *     Feature_MitInputInteropMessageAllocationFailed__private_IsEnabledDeviceUsage
 *     Win32FreePool
 */

void __fastcall CTouchProcessor::~CTouchProcessor(CTouchProcessor *this)
{
  *(_QWORD *)this = &CBaseProcessor::`vftable';
  CTouchProcessor::CleanupCoalesceInfo(this);
  if ( (unsigned int)Feature_MitInputInteropMessageAllocationFailed__private_IsEnabledDeviceUsage() )
  {
    Win32FreePool(*((char **)this + 17));
    *((_QWORD *)this + 17) = 0LL;
    *((_QWORD *)this + 18) = 0LL;
  }
  CInpLockGuard::Uninitialize((PVOID *)this + 4);
  *(_QWORD *)this = &CBaseProcessor::`vftable';
}
