/*
 * XREFs of ??_GCSelectedInputMethodsData@@QEAAPEAXI@Z @ 0x18011507C
 * Callers:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x180039C98 (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x180039E90 (--1CInputMethodsData@@UEAA@XZ.c)
 *     ?Release@?$CTSmartObj@PEAVCSelectedInputMethodsData@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180059F60 (-Release@-$CTSmartObj@PEAVCSelectedInputMethodsData@@V-$CTSmartPtr_PolicyComplete@VCTContainer_P.c)
 *     ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x18005B008 (--1-$unique_ptr@VCSelectedInputMethodsData@@U-$default_delete@VCSelectedInputMethodsData@@@std@@.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1801459FC (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     _dynamic_atexit_destructor_for__g_InputMethodsData__ @ 0x1802CB390 (_dynamic_atexit_destructor_for__g_InputMethodsData__.c)
 *     _dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__ @ 0x1802CB790 (_dynamic_atexit_destructor_for__g_KeyboardLogicSingleton__.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180038FB0 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CSelectedInputMethodsData *__fastcall CSelectedInputMethodsData::`scalar deleting destructor'(
        CSelectedInputMethodsData *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 130);
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, 4 * ((__int64)(*((_QWORD *)this + 132) - (_QWORD)v2) >> 2));
    *((_QWORD *)this + 130) = 0LL;
    *((_QWORD *)this + 131) = 0LL;
    *((_QWORD *)this + 132) = 0LL;
  }
  operator delete(this);
  return this;
}
