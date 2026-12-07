/*
 * XREFs of ?Stop@EnsureInputAppIsReady@TouchKeyboardExperienceTelemetryLogger@@QEAAXJ@Z
 * Callers:
 *     ?EnsureInputAppIsReady@TabTipAdapter@KeyboardHosting@@AEAAJXZ
 * Callees:
 *     ?Stop@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$0A@$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 */

// attributes: thunk
void __fastcall TouchKeyboardExperienceTelemetryLogger::EnsureInputAppIsReady::Stop(__int64 *this, int a2)
{
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,0,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::Stop(
    this,
    a2);
}
