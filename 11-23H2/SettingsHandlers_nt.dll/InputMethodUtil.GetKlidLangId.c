/*
 * XREFs of ?GetKlidLangId@InputMethodUtil@@YAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetLangId@InputMethodUtil@@YAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z
 *     __security_check_cookie
 */

__int64 __fastcall InputMethodUtil::GetKlidLangId(__int64 a1)
{
  unsigned __int64 v1; // r8
  const wchar_t *v2; // rax
  unsigned __int16 LangId; // bx
  _BYTE v5[32]; // [rsp+20h] [rbp-38h] BYREF

  v1 = 9LL;
  if ( *(_QWORD *)(a1 + 16) != 13LL )
  {
    v1 = 0LL;
  }
  v2 = (const wchar_t *)std::wstring::substr(a1, (__int64)v5, v1, 0xFFFFFFFFFFFFFFFFuLL);
  LangId = InputMethodUtil::GetLangId(v2);
  std::wstring::_Tidy_deallocate((__int64)v5);
  return LangId;
}
