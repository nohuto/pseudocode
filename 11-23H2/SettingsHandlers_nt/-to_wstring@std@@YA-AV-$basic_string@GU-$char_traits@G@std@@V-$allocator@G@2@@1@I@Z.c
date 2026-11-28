/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z @ 0x18015A554
 * Callers:
 *     ?ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z @ 0x18014E9E8 (-ReorderWidgetsInUIList@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z @ 0x180029C0C (--$-0PEAG$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEAG0AEBV-$alloc.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180104128 (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 */

__int64 __fastcall std::to_wstring(__int64 a1, unsigned int a2)
{
  _WORD *v3; // rax
  _WORD v5[3]; // [rsp+5Ah] [rbp-1Eh] BYREF

  v3 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v5, a2);
  std::wstring::wstring(a1, v3, v5);
  return a1;
}
