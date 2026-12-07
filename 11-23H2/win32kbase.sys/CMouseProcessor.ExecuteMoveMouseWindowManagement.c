/*
 * XREFs of ?ExecuteMoveMouseWindowManagement@CMouseProcessor@@QEAAXXZ
 * Callers:
 *     ?MoveMouseWindowManagement@CMouseProcessor@@QEAAXW4_GenerateMoveOptions@@@Z
 *     ?OnMouseCursorUpdateNotification@CMouseSensor@@EEAAJXZ
 * Callees:
 *     ??0AtomicExecutionCheck@@QEAA@XZ
 *     ??0MouseInputDataEx@CMouseProcessor@@QEAA@PEBU_MOUSE_INPUT_DATA@@W4MouseInputDataProcessingPrivate@@W4MouseInputDataProcessingOptions@@@Z
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ?SynthesizeMouse@CMouseProcessor@@QEAAXPEAVMouseInputDataEx@1@PEAUPTPMouseInputData@@@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

void __fastcall CMouseProcessor::ExecuteMoveMouseWindowManagement(LARGE_INTEGER *this)
{
  _BYTE v2[16]; // [rsp+30h] [rbp-A8h] BYREF
  _BYTE v3[96]; // [rsp+40h] [rbp-98h] BYREF
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+A0h] [rbp-38h] BYREF
  __int64 v5; // [rsp+B0h] [rbp-28h]

  if ( (unsigned int)dword_1C027F830 > 4 && tlgKeywordOn((__int64)&dword_1C027F830, 64LL) )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027F830, (unsigned __int8 *)dword_1C02566E0, 0LL, 0LL, 2u, &v4);
  }
  v5 = 0LL;
  v4 = 0LL;
  CMouseProcessor::MouseInputDataEx::MouseInputDataEx((__int64)v3, (__int64)&v4, 4, 2304);
  if ( IS_USERCRIT_OWNED_AT_ALL() )
  {
    AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v2);
    CMouseProcessor::SynthesizeMouse(this, (struct CMouseProcessor::MouseInputDataEx *)v3, 0LL);
    AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v2);
  }
  else
  {
    CMouseProcessor::SynthesizeMouse(this, (struct CMouseProcessor::MouseInputDataEx *)v3, 0LL);
  }
}
