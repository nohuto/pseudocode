/*
 * XREFs of _lambda_4111c8c2f8a57adc5bff3fb06de3e16f_::_lambda_4111c8c2f8a57adc5bff3fb06de3e16f_ @ 0x1801AEE84
 * Callers:
 *     ?HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z @ 0x180097728 (-HandleUserLogonEvent@UserManager@Diagnostics@Microsoft@@QEAAXK_K_N@Z.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall lambda_4111c8c2f8a57adc5bff3fb06de3e16f_::_lambda_4111c8c2f8a57adc5bff3fb06de3e16f_(
        __int64 a1,
        __int64 a2,
        _DWORD *a3,
        _QWORD *a4)
{
  std::wstring::wstring((_QWORD *)a1, a2);
  *(_DWORD *)(a1 + 32) = *a3;
  *(_QWORD *)(a1 + 40) = *a4;
  return a1;
}
