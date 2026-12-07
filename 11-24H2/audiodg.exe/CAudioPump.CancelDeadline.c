/*
 * XREFs of ?CancelDeadline@CAudioPump@@AEAAXXZ
 * Callers:
 *     ?CheckForPause@CAudioPump@@AEAAXXZ
 *     ?EventHandlerBufferComplete@CAudioPump@@AEAAXPEA_K@Z
 *     ?InputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 *     ?OutputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 * Callees:
 *     ?Reset@?$LinearFitT@$0BAA@@@QEAAXXZ
 *     McTemplateU0pqit_EtwEventWriteTransfer
 */

void __fastcall CAudioPump::CancelDeadline(CAudioPump *this)
{
  void *v2; // rcx
  HRESULT v3; // eax
  __int64 v4; // rcx
  __int64 v5; // [rsp+28h] [rbp-10h]

  LinearFitT<256>::Reset((__int64)this + 448);
  v2 = (void *)*((_QWORD *)this + 31);
  *((_QWORD *)this + 581) = 0LL;
  *((_QWORD *)this + 582) = 0LL;
  if ( v2 )
  {
    v3 = RtwqCancelDeadline(v2);
    *((_QWORD *)this + 31) = 0LL;
    if ( (byte_1400C4641 & 8) != 0 )
    {
      LODWORD(v5) = v3;
      McTemplateU0pqit_EtwEventWriteTransfer(
        v4,
        &AudioCore_Pump_CancelDeadline,
        (__int64)this,
        *((_DWORD *)this + 61),
        0LL,
        v5);
    }
  }
}
