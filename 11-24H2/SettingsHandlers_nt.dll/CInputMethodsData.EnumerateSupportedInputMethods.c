/*
 * XREFs of ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z
 * Callers:
 *     ?GetProperty@CLanguageAddInputMethodSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_EnsureSupportedInputMethodsData@CInputMethodsData@@AEAAJXZ
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z
 *     ?GetLangId@InputMethodUtil@@YAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     __std_find_trivial_2
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsImeInputMethod
 *     memset_0
 *     ShouldSuppressInputMethod
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall CInputMethodsData::EnumerateSupportedInputMethods(CInputMethodsData *a1, __int64 a2)
{
  int v3; // edi
  CSupportedInputMethodsData *v4; // rbx
  __int64 v5; // r14
  int i; // esi
  const WCHAR *v7; // rax
  HSTRING_HEADER *v8; // rax
  int v9; // eax
  bool v10; // bl
  CInputMethodsData *v11; // rcx
  __int16 LangId; // bx
  unsigned __int64 v13; // r8
  const wchar_t *v14; // rax
  __int16 v15; // r15
  const __m128i *trivial_2; // rax
  int v18; // [rsp+20h] [rbp-838h] BYREF
  const WCHAR *v19; // [rsp+28h] [rbp-830h] BYREF
  int v20; // [rsp+30h] [rbp-828h] BYREF
  __int64 v21; // [rsp+34h] [rbp-824h]
  int v22; // [rsp+3Ch] [rbp-81Ch]
  _BYTE *v23; // [rsp+40h] [rbp-818h]
  void *v24[4]; // [rsp+48h] [rbp-810h] BYREF
  HSTRING_HEADER v25; // [rsp+68h] [rbp-7F0h] BYREF
  _BYTE v26[888]; // [rsp+90h] [rbp-7C8h] BYREF
  WCHAR String2[532]; // [rsp+408h] [rbp-450h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+858h] [rbp+0h]

  v3 = CInputMethodsData::_EnsureSupportedInputMethodsData(a1);
  if ( v3 >= 0 )
  {
    v4 = *(&xmmword_1803F9B80 + 1);
    v5 = (__int64)(*((_QWORD *)*(&xmmword_1803F9B80 + 1) + 68) - *((_QWORD *)*(&xmmword_1803F9B80 + 1) + 67)) >> 5;
    v3 = 0;
    for ( i = 0; i < (int)v5; ++i )
    {
      memset_0(v26, 0, 0x794uLL);
      if ( (int)CSupportedInputMethodsData::GetAt(v4, i, (struct EXTENDED_INPUTMETHODDATATYPE *)v26) >= 0
        && !ShouldSuppressInputMethod(String2) )
      {
        std::wstring::wstring(v24, String2);
        v18 = 0;
        v7 = (const WCHAR *)v24;
        if ( v24[3] > (void *)7 )
        {
          v7 = (const WCHAR *)v24[0];
        }
        v19 = v7;
        v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v25, &v19);
        v9 = IsImeInputMethod((__int64)v8[1].Reserved.Reserved1, (__int64)&v18);
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            12LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\InputMethodUtil.h",
            (const char *)(unsigned int)v9,
            v18);
        }
        v10 = v18 != 0;
        std::wstring::_Tidy_deallocate(v24);
        if ( v10 )
        {
          goto LABEL_15;
        }
        std::wstring::wstring(v24, String2);
        LangId = InputMethodUtil::GetLangId((const wchar_t *)v24);
        std::wstring::_Tidy_deallocate(v24);
        std::wstring::wstring(v24, String2);
        v13 = 0LL;
        if ( v24[2] == (void *)13 )
        {
          v13 = 9LL;
        }
        v14 = (const wchar_t *)std::wstring::substr((__int64)v24, &v25, v13, 0xFFFFFFFFFFFFFFFFuLL);
        v15 = InputMethodUtil::GetLangId(v14);
        std::wstring::_Tidy_deallocate(&v25.Reserved.Reserved1);
        std::wstring::_Tidy_deallocate(v24);
        trivial_2 = _std_find_trivial_2((const __m128i *)&unk_180366CF4, (const __m128i *)&unk_180366CF6, LangId);
        v11 = (CInputMethodsData *)&unk_180366CF6;
        if ( trivial_2 == (const __m128i *)&unk_180366CF6 || LangId == v15 )
        {
LABEL_15:
          CInputMethodsData::_GetTileText(v11, (struct EXTENDED_INPUTMETHODDATATYPE *)v26, 0);
          v21 = 0LL;
          v22 = 0;
          v20 = 2;
          v23 = v26;
          (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 8LL))(a2, &v20);
        }
      }
      v4 = *(&xmmword_1803F9B80 + 1);
    }
  }
  return (unsigned int)v3;
}
