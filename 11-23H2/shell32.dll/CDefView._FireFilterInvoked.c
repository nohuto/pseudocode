/*
 * XREFs of ?_FireFilterInvoked@CDefView@@AEAAXXZ
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall CDefView::_FireFilterInvoked(CDefView *this, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v4; // rcx
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF
  _EVENT_DATA_DESCRIPTOR v6; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)this, &ShellTraceId_Delayed_Filter_Contents_Info, a3, 1u, &v6);
  }
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 144);
  memset(&pvarg, 0, sizeof(pvarg));
  if ( (int)InitVariantFromString(v4, &pvarg) >= 0 )
  {
    CDefView::_FireEvent(this, 218, &pvarg);
    VariantClear(&pvarg);
  }
}
