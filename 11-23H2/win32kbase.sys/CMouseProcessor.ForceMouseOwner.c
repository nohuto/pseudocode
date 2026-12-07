/*
 * XREFs of ?ForceMouseOwner@CMouseProcessor@@QEAAXPEBUtagINPUTDEST@@K@Z
 * Callers:
 *     ForceCapture
 * Callees:
 *     ??0CInputDest@@QEAA@AEBUtagINPUTDEST@@@Z
 *     ?Set@MouseOwner@CMouseProcessor@@QEAAXAEBVCInputDest@@@Z
 *     ?SetEmpty@CInputDest@@QEAAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     WPP_RECORDER_AND_TRACE_SF_d
 */

void __fastcall CMouseProcessor::ForceMouseOwner(CMouseProcessor *this, const struct tagINPUTDEST *a2, int a3)
{
  char v5; // dl
  _BYTE v6[128]; // [rsp+50h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+D0h] [rbp-38h] BYREF

  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v5,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      6u,
      0x13u,
      (GUID *)&WPP_f645abfb8f443aa578495af70e8984ab_Traceguids,
      a3);
  }
  if ( a2 )
  {
    CInputDest::CInputDest((CInputDest *)v6, a2);
    CMouseProcessor::MouseOwner::Set((CMouseProcessor *)((char *)this + 3576), (const struct CInputDest *)v6);
    CInputDest::SetEmpty((CInputDest *)v6);
  }
  else if ( _InterlockedCompareExchange((volatile signed __int32 *)this + 924, 1, 1) )
  {
    CInputDest::SetEmpty((CMouseProcessor *)((char *)this + 3576));
    _InterlockedExchange((volatile __int32 *)this + 924, 0);
    if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 64LL) )
    {
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C027F830,
        (unsigned __int8 *)dword_1C0255DDA,
        0LL,
        0LL,
        2u,
        &v7);
    }
  }
}
