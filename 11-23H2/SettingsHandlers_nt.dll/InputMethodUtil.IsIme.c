/*
 * XREFs of ?IsIme@InputMethodUtil@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     IsImeInputMethod
 */

// Hidden C++ exception states: #wind=1
bool __fastcall InputMethodUtil::IsIme(const WCHAR *a1)
{
  HSTRING_HEADER *v1; // rax
  int v2; // eax
  int v4; // [rsp+20h] [rbp-48h] BYREF
  const WCHAR *v5; // [rsp+28h] [rbp-40h] BYREF
  HSTRING_HEADER v6; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v4 = 0;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
  {
    a1 = *(const WCHAR **)a1;
  }
  v5 = a1;
  v1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v6, &v5);
  v2 = IsImeInputMethod((__int64)v1[1].Reserved.Reserved1, (__int64)&v4);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      12LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\InputMethodUtil.h",
      (const char *)(unsigned int)v2,
      v4);
  }
  return v4 != 0;
}
