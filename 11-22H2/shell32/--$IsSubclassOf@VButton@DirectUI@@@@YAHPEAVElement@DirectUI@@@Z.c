/*
 * XREFs of ??$IsSubclassOf@VButton@DirectUI@@@@YAHPEAVElement@DirectUI@@@Z @ 0x18003303C
 * Callers:
 *     ?_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z @ 0x180032F1C (-_UpdateRadioButton@CStatusBarModuleInner@@AEAAXPEAVElement@DirectUI@@H@Z.c)
 *     ??$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@FileExplorer@Windows@Microsoft@@PEAVElement@DirectUI@@@Z @ 0x1800459D8 (--$element_cast@VBannerBase@Banners@FileExplorer@Windows@Microsoft@@@@YAPEAVBannerBase@Banners@F.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsSubclassOf<DirectUI::Button>(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 (__fastcall *v2)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  v2 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 80LL);
  ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
  return v2(v1, ClassInfoPtr);
}
