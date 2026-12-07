/*
 * XREFs of ?IsEmpty@InputThreadState@CInputThreadBase@@QEBA_NXZ
 * Callers:
 *     ?ActivateInputProcessing@CInputThreadBase@@QEAA_NXZ
 *     ?DeactivateInputProcessing@CInputThreadBase@@UEAA_NXZ
 *     ?DeclareThreadAsInput@CInputThreadBase@@QEAA_NXZ
 *     ?IsInputThreadDesktopActive@CMasterInputThread@@QEBA_NXZ
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

bool __fastcall CInputThreadBase::InputThreadState::IsEmpty(CInputThreadBase::InputThreadState *this)
{
  if ( ((*((_QWORD *)this + 1) == 0LL) ^ (*((_QWORD *)this + 2) == 0LL) ^ (*((_DWORD *)this + 6) == 0)) != (*(_DWORD *)this == 0) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 215);
  }
  return *((_QWORD *)this + 1) == 0LL;
}
