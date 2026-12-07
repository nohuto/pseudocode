/*
 * XREFs of ?_UnlockedFromThread@CInputDest@@AEAAXXZ
 * Callers:
 *     ??1CThreadLockInputDest@@QEAA@XZ
 *     _lambda_49695c4423cfafe8a47d188aee5e3e85_::_lambda_invoker_cdecl_
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?IS_USERCRIT_OWNED_EXCLUSIVE@@YA_NXZ
 *     ?IsLockedExclusive@tagDomLock@@QEBA_NXZ
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     ?TestWindowFlag@CInputDest@@QEBA_NK@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CInputDest::_UnlockedFromThread(CInputDest *this)
{
  _DWORD *v3; // rdi

  if ( !*((_DWORD *)this + 23) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1157);
  }
  if ( !*((_BYTE *)this + 112) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1158);
  }
  if ( (*((_BYTE *)this + 112))-- == 1 )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 10);
    if ( !gbInDestroyHandleTableObjects
      && !IS_USERCRIT_OWNED_EXCLUSIVE((__int64)this)
      && (!IS_USERCRIT_OWNED_AT_ALL()
       || !tagDomLock::IsLockedExclusive(&gDomainHandleManagerLock)
       && !tagDomLock::IsLockedShared(&gDomainHandleManagerLock)) )
    {
      __int2c();
    }
    if ( (*((_BYTE *)qword_1C0285EA8 + dword_1C0285EB0 * (unsigned int)(unsigned __int16)*v3 + 25) & 1) != 0
      || CInputDest::TestWindowFlag(this, 1152)
      || CInputDest::TestWindowFlag(this, 896) )
    {
      CInputDest::SetEmpty(this);
    }
  }
}
