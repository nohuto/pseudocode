/*
 * XREFs of ?_FireFilterInvoked@CDefView@@AEAAXXZ @ 0x18037CD5C
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18037FE64 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800A94A0 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18031B32C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

void __fastcall CDefView::_FireFilterInvoked(CDefView *this, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v4; // rcx
  VARIANTARG pvarg; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v6[16]; // [rsp+48h] [rbp-20h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTraceId_Delayed_Filter_Contents_Info,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  v4 = (const unsigned __int16 *)*((_QWORD *)this + 144);
  memset(&pvarg, 0, sizeof(pvarg));
  if ( (int)InitVariantFromString(v4, &pvarg) >= 0 )
  {
    CDefView::_FireEvent(this, 218, &pvarg);
    VariantClear(&pvarg);
  }
}
