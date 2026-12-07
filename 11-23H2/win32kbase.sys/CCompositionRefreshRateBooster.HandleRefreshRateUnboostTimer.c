/*
 * XREFs of ?HandleRefreshRateUnboostTimer@CCompositionRefreshRateBooster@@QEAAXXZ
 * Callers:
 *     _lambda_c9e4fec9532ca8e5b5101c78de254c3e_::_lambda_invoker_cdecl_
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     DCompositionBoostCompositionClockForInput
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CCompositionRefreshRateBooster::HandleRefreshRateUnboostTimer(CCompositionRefreshRateBooster *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int v4; // eax
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+38h] [rbp-30h] BYREF

  CPushLock::AcquireLockExclusive((PULONG_PTR)this);
  if ( !gbIgnoreStressedOutStuff && !*((_BYTE *)this + 16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 509);
  }
  *((_BYTE *)this + 16) = 0;
  v4 = DCompositionBoostCompositionClockForInput(0LL, v2, v3);
  if ( !gbIgnoreStressedOutStuff && v4 < 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 513);
  }
  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 512LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027F830, (unsigned __int8 *)dword_1C0256925, 0LL, 0LL, 2u, &v5);
  }
  CPushLock::ReleaseLock(this);
}
