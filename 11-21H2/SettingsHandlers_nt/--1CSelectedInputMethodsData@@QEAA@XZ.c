/*
 * XREFs of ??1CSelectedInputMethodsData@@QEAA@XZ @ 0x1801FFC54
 * Callers:
 *     ??1?$unique_ptr@VCSelectedInputMethodsData@@U?$default_delete@VCSelectedInputMethodsData@@@std@@@std@@QEAA@XZ @ 0x1800BD460 (--1-$unique_ptr@VCSelectedInputMethodsData@@U-$default_delete@VCSelectedInputMethodsData@@@std@@.c)
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800BD490 (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800BD6AC (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800BD920 (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 *     ?OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ @ 0x1800BDC10 (-OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ.c)
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800BDD0C (-SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x1800F4E70 (--1CInputMethodsData@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x1800F56C0 (-OnSingletonDeinit@CInputMethodsData@@MEAAXXZ.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x1800F584C (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 *     ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800F59F8 (-_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 */

void __fastcall CSelectedInputMethodsData::~CSelectedInputMethodsData(CSelectedInputMethodsData *this)
{
  char *v2; // rcx

  v2 = (char *)*((_QWORD *)this + 130);
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, 4 * ((__int64)(*((_QWORD *)this + 132) - (_QWORD)v2) >> 2));
    *((_QWORD *)this + 130) = 0LL;
    *((_QWORD *)this + 131) = 0LL;
    *((_QWORD *)this + 132) = 0LL;
  }
}
