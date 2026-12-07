/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z
 * Callers:
 *     ?UpdateBrailleDrivers@BrailleDriverSettings@Accessibility@SystemSettings@@QEAAJXZ
 *     _anonymous_namespace_::ListCompatibleDrivers
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     __security_check_cookie
 */

__int64 __fastcall std::to_wstring(__int64 a1, unsigned __int64 a2)
{
  _BYTE *v4; // r9
  _BYTE v6[6]; // [rsp+5Ah] [rbp-1Eh] BYREF

  v4 = v6;
  do
  {
    v4 -= 2;
    *(_WORD *)v4 = a2 % 0xA + 48;
    a2 /= 0xAuLL;
  }
  while ( a2 );
  std::wstring::wstring(a1, v4, v6);
  return a1;
}
