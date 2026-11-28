/*
 * XREFs of ?ResultFromCaughtException@wil@@YAJXZ @ 0x18014D32C
 * Callers:
 *     _wil::ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4____::_1_::catch$1 @ 0x1800F7B0E (_wil--ResultFromException__lambda_fabe85982521899487ccb75551c4e5e4____--_1_--catch$1.c)
 *     _wil::ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2____::_1_::catch$5 @ 0x1800F8C3D (_wil--ResultFromException__lambda_c8d1b294b02a6521fac1b81cf39856c2____--_1_--catch$5.c)
 *     __lambda_8fda44886fd2153a186b4a4a7446e511_::operator()_::_1_::catch$0 @ 0x1800F947B (__lambda_8fda44886fd2153a186b4a4a7446e511_--operator()_--_1_--catch$0.c)
 *     __lambda_3e8fb796d8558a0099281f478115428e_::operator()_::_1_::catch$0 @ 0x180116260 (__lambda_3e8fb796d8558a0099281f478115428e_--operator()_--_1_--catch$0.c)
 *     _wil::ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437____::_1_::catch$1 @ 0x18014B876 (_wil--ResultFromException__lambda_6218bdb20e298fb02dde0bef72b01437____--_1_--catch$1.c)
 *     _wil::ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98____::_1_::catch$5 @ 0x18014B917 (_wil--ResultFromException__lambda_aef947b1ff7bc52ae2ac789f2758ff98____--_1_--catch$5.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x180173CDC (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     _wil::ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf____::_1_::catch$1 @ 0x1801AAF13 (_wil--ResultFromException__lambda_c22b70040a9b293f14cf8b47587696cf____--_1_--catch$1.c)
 *     _wil::ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3____::_1_::catch$1 @ 0x1801AAFB6 (_wil--ResultFromException__lambda_cb206dd9c5eb19273a0795a3e707fcc3____--_1_--catch$1.c)
 *     _wil::ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203____::_1_::catch$1 @ 0x1802DDB1B (_wil--ResultFromException__lambda_c08980453fdf8db8b180efb9baf16203____--_1_--catch$1.c)
 *     _wil::ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8____::_1_::catch$1 @ 0x180308B29 (_wil--ResultFromException__lambda_12e9b491b59e6e325b5ead5d3650d8d8____--_1_--catch$1.c)
 *     _wil::ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7____::_1_::catch$4 @ 0x180308BEA (_wil--ResultFromException__lambda_5b4c0ad03b801176d8d342e5c35c4dd7____--_1_--catch$4.c)
 *     _wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae____::_1_::catch$3 @ 0x180308CAF (_wil--ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae____--_1_--catch$3.c)
 *     _wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8____::_1_::catch$10 @ 0x180308D6F (_wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8____--_1_--catch$10.c)
 *     _wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad____::_1_::catch$1 @ 0x1803C2628 (_wil--ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad____--_1_--catch$1.c)
 *     _wil::ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf____::_1_::catch$1 @ 0x1803C26C9 (_wil--ResultFromException__lambda_615991d0914bab868e5e9e4eea663edf____--_1_--catch$1.c)
 *     _wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb____::_1_::catch$1 @ 0x1803C270F (_wil--ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb____--_1_--catch$1.c)
 *     _wil::ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5____::_1_::catch$1 @ 0x1803C27C0 (_wil--ResultFromException__lambda_89ea1f98b214244685d2ca481f6f31e5____--_1_--catch$1.c)
 *     _wil::ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7____::_1_::catch$1 @ 0x1803C510F (_wil--ResultFromException__lambda_9b43a172a972ad8442ec3af86449c1e7____--_1_--catch$1.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18014D588 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::ResultFromCaughtException(wil *this)
{
  __int64 result; // rax
  int v2; // [rsp+20h] [rbp-28h]
  _BYTE v3[24]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  char v5; // [rsp+50h] [rbp+8h] BYREF

  v5 = 0;
  if ( !g_pfnResultFromCaughtExceptionInternal
    || (result = *(unsigned int *)g_pfnResultFromCaughtExceptionInternal(v3, 0LL, 0LL, &v5), (int)result >= 0) )
  {
    wil::details::in1diag3::_FailFast_Hr(retaddr, (void *)0xA7F, (unsigned int)"wil", (const char *)0x8007023ELL, v2);
  }
  return result;
}
