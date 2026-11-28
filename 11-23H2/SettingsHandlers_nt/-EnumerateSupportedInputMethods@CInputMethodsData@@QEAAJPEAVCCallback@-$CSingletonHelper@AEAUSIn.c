/*
 * XREFs of ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800EB148
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1800E1180 (-GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800244B4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x180028DCC (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?GetLangId@InputMethodUtil@@YAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E0FA8 (-GetLangId@InputMethodUtil@@YAGAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?GetKlidLangId@InputMethodUtil@@YAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EB320 (-GetKlidLangId@InputMethodUtil@@YAGAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?IsIme@InputMethodUtil@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EB384 (-IsIme@InputMethodUtil@@YA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@Z.c)
 *     ShouldSuppressInputMethod @ 0x1800EB748 (ShouldSuppressInputMethod.c)
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800EB9E4 (-_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ.c)
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800EBB30 (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18022F344 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall CInputMethodsData::EnumerateSupportedInputMethods(CInputMethodsData *a1, __int64 a2)
{
  int v3; // edi
  CSupportedInputMethodsData *v4; // rbx
  __int64 v5; // r14
  int i; // esi
  bool v7; // bl
  CInputMethodsData *v8; // rcx
  __int16 LangId; // bx
  __int16 KlidLangId; // r15
  _WORD *v11; // rax
  int v13[4]; // [rsp+28h] [rbp-810h] BYREF
  _BYTE *v14; // [rsp+38h] [rbp-800h]
  wchar_t v15[16]; // [rsp+40h] [rbp-7F8h] BYREF
  _BYTE v16[888]; // [rsp+60h] [rbp-7D8h] BYREF
  WCHAR String2[532]; // [rsp+3D8h] [rbp-460h] BYREF

  v3 = CInputMethodsData::_EnsureSupportedInputMethodsData(a1);
  if ( v3 >= 0 )
  {
    v4 = *(&xmmword_180387200 + 1);
    v5 = (__int64)(*((_QWORD *)*(&xmmword_180387200 + 1) + 68) - *((_QWORD *)*(&xmmword_180387200 + 1) + 67)) >> 5;
    v3 = 0;
    for ( i = 0; i < (int)v5; ++i )
    {
      memset_0(v16, 0, 0x794uLL);
      if ( (int)CSupportedInputMethodsData::GetAt(v4, i, (struct EXTENDED_INPUTMETHODDATATYPE *)v16) >= 0
        && !(unsigned __int8)ShouldSuppressInputMethod(String2) )
      {
        std::wstring::wstring(v15, (__int64)String2);
        v7 = (unsigned __int8)InputMethodUtil::IsIme(v15) == 0;
        std::wstring::_Tidy_deallocate((__int64)v15);
        if ( !v7 )
          goto LABEL_12;
        std::wstring::wstring(v15, (__int64)String2);
        LangId = InputMethodUtil::GetLangId(v15);
        std::wstring::_Tidy_deallocate((__int64)v15);
        std::wstring::wstring(v15, (__int64)String2);
        KlidLangId = InputMethodUtil::GetKlidLangId(v15);
        std::wstring::_Tidy_deallocate((__int64)v15);
        v11 = &unk_1802F0144;
        do
        {
          if ( *v11 == LangId )
            break;
          ++v11;
        }
        while ( v11 != (_WORD *)&unk_1802F0146 );
        if ( v11 == (_WORD *)&unk_1802F0146 || LangId == KlidLangId )
        {
LABEL_12:
          CInputMethodsData::_GetTileText(v8, (struct EXTENDED_INPUTMETHODDATATYPE *)v16, 0);
          v13[0] = 2;
          v14 = v16;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, v13);
        }
      }
      v4 = *(&xmmword_180387200 + 1);
    }
  }
  return (unsigned int)v3;
}
