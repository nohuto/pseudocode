/*
 * XREFs of ??1CSupportedInputMethodsData@@QEAA@XZ @ 0x1800BD5A0
 * Callers:
 *     ??1CKeyboardLogicSingleton@@UEAA@XZ @ 0x1800BD490 (--1CKeyboardLogicSingleton@@UEAA@XZ.c)
 *     ?OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ @ 0x1800BDC10 (-OnSingletonDeinit@CKeyboardLogicSingleton@@MEAAXXZ.c)
 *     ??1CInputMethodsData@@UEAA@XZ @ 0x1800F4E70 (--1CInputMethodsData@@UEAA@XZ.c)
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800F5178 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?OnSingletonDeinit@CInputMethodsData@@MEAAXXZ @ 0x1800F56C0 (-OnSingletonDeinit@CInputMethodsData@@MEAAXXZ.c)
 *     ?SetLanguage@CInputMethodsData@@QEAAJPEBG@Z @ 0x1800F584C (-SetLanguage@CInputMethodsData@@QEAAJPEBG@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@YAXPEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@@Z @ 0x1800279CC (--$_Destroy_range@V-$allocator@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

void __fastcall CSupportedInputMethodsData::~CSupportedInputMethodsData(CSupportedInputMethodsData *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  HMODULE v4; // rcx

  v2 = *((_QWORD *)this + 70);
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v2, *((_QWORD *)this + 71));
    std::_Deallocate<16,0>(
      *((char **)this + 70),
      (*((_QWORD *)this + 72) - *((_QWORD *)this + 70)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 70) = 0LL;
    *((_QWORD *)this + 71) = 0LL;
    *((_QWORD *)this + 72) = 0LL;
  }
  v3 = *((_QWORD *)this + 67);
  if ( v3 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v3, *((_QWORD *)this + 68));
    std::_Deallocate<16,0>(
      *((char **)this + 67),
      (*((_QWORD *)this + 69) - *((_QWORD *)this + 67)) & 0xFFFFFFFFFFFFFFE0uLL);
    *((_QWORD *)this + 67) = 0LL;
    *((_QWORD *)this + 68) = 0LL;
    *((_QWORD *)this + 69) = 0LL;
  }
  v4 = (HMODULE)*((_QWORD *)this + 66);
  if ( v4 )
    FreeLibrary(v4);
}
