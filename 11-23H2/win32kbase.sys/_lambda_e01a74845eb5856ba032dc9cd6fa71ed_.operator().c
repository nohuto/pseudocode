/*
 * XREFs of _lambda_e01a74845eb5856ba032dc9cd6fa71ed_::operator()
 * Callers:
 *     _lambda_e01a74845eb5856ba032dc9cd6fa71ed_::_lambda_invoker_cdecl_
 * Callees:
 *     ?UnLockExclusive@CInpPushLock@@QEAAXXZ
 *     RIMLockExclusive
 *     RIMUnRegisterForInputDeviceTypeClassNotifications
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall lambda_e01a74845eb5856ba032dc9cd6fa71ed_::operator()(__int64 a1, __int64 a2)
{
  unsigned int i; // edi
  char v4; // dl

  if ( !*(_DWORD *)(a2 + 1056) )
  {
    RIMLockExclusive((PULONG_PTR)(a2 + 104));
    if ( !*(_BYTE *)(a2 + 81) && !*(_BYTE *)(a2 + 80) )
    {
      for ( i = 0; i <= 2; ++i )
      {
        if ( (int)RIMUnRegisterForInputDeviceTypeClassNotifications(a2, i) < 0 )
        {
          v4 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
            && WPP_GLOBAL_Control->Level >= 4u;
          if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_q(
              WPP_GLOBAL_Control->Logger,
              v4,
              WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
              gRimLog,
              4u,
              1u,
              0x7Fu,
              (GUID *)&WPP_f9e9c6706b933e49bdb016a372583459_Traceguids,
              a2);
          }
        }
      }
    }
    CInpPushLock::UnLockExclusive((CInpPushLock *)(a2 + 104));
  }
}
