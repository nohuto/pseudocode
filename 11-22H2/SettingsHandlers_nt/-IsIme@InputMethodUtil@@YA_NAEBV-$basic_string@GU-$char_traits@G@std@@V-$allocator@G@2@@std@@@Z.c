/*
 * XREFs of ?IsIme@InputMethodUtil@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EB384
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800EB148 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800232DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsImeInputMethod @ 0x1800EBDE0 (IsImeInputMethod.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall InputMethodUtil::IsIme(const WCHAR *a1, __int64 a2, unsigned int a3)
{
  HSTRING_HEADER *v3; // rax
  int v4; // eax
  int v6; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v7; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v8; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = 0;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const WCHAR **)a1;
  v7 = a1;
  v3 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v8, &v7, a3);
  v4 = IsImeInputMethod(v3[1].Reserved.Reserved1, &v6);
  if ( v4 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      12LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\InputMethodUtil.h",
      (const char *)(unsigned int)v4,
      v6);
  return v6 != 0;
}
