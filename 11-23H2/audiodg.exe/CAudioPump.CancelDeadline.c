/*
 * XREFs of ?CancelDeadline@CAudioPump@@AEAAXXZ
 * Callers:
 *     ?CheckForPause@CAudioPump@@AEAAXXZ
 *     ?EventHandlerBufferComplete@CAudioPump@@AEAAXPEA_K@Z
 *     ?InputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 *     ?OutputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 * Callees:
 *     ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 *     McTemplateU0pit_EtwEventWriteTransfer
 */

void __fastcall CAudioPump::CancelDeadline(CAudioPump *this)
{
  __int64 v2; // rcx
  int v3; // eax
  __int64 v4; // rcx
  int v5; // [rsp+20h] [rbp-18h]

  LinearFitT<256>::Reset((__int64)this + 424);
  v2 = *((_QWORD *)this + 29);
  *((_QWORD *)this + 578) = 0LL;
  *((_QWORD *)this + 579) = 0LL;
  if ( v2 )
  {
    v3 = AvTaskIndexYieldCancel();
    if ( (byte_1400D09C1 & 8) != 0 )
    {
      v5 = v3;
      McTemplateU0pit_EtwEventWriteTransfer(v4, &AudioCore_Pump_CancelDeadline, this, 0LL, v5);
    }
  }
}
