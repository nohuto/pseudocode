/*
 * XREFs of ??$make_shared@VMenuSection@@AEAPEAUHWND__@@@std@@YA?AV?$shared_ptr@VMenuSection@@@0@AEAPEAUHWND__@@@Z @ 0x180294A48
 * Callers:
 *     ?AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@PEAUEventRegistrationToken@@PEAI@Z @ 0x180298314 (-AddMenuSection@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@0PEAU-$IEventHandler@PEAUIInspectable@@@F.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009B44C (--2@YAPEAX_K@Z.c)
 *     ??$?0AEAPEAUHWND__@@@?$_Ref_count_obj@VMenuSection@@@std@@QEAA@AEAPEAUHWND__@@@Z @ 0x18028FE10 (--$-0AEAPEAUHWND__@@@-$_Ref_count_obj@VMenuSection@@@std@@QEAA@AEAPEAUHWND__@@@Z.c)
 *     ?_Reset0@?$_Ptr_base@VMenuSection@@@std@@QEAAXPEAVMenuSection@@PEAV_Ref_count_base@2@@Z @ 0x18029E43C (-_Reset0@-$_Ptr_base@VMenuSection@@@std@@QEAAXPEAVMenuSection@@PEAV_Ref_count_base@2@@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<MenuSection,HWND__ * &>(_QWORD *a1, __int64 *a2)
{
  char *v4; // rax

  v4 = (char *)operator new(0x58uLL);
  if ( v4 )
    v4 = (char *)std::_Ref_count_obj<MenuSection>::_Ref_count_obj<MenuSection>((__int64)v4, a2);
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<MenuSection>::_Reset0(a1, v4 + 16, v4);
  return a1;
}
