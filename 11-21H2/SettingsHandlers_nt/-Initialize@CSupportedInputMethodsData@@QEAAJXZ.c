/*
 * XREFs of ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x180200CAC
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800F5178 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18001306C (IsWGIGetInputMethodDescriptionPresent.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802012C4 (-GetCompatibleInputMethodsListAll@@YAJPEBG0PEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?GetInstalledInputMethodsList@@YAJPEBGPEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x1802015CC (-GetInstalledInputMethodsList@@YAJPEBGPEAV-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$all.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSupportedInputMethodsData::Initialize(CSupportedInputMethodsData *this)
{
  HMODULE Library; // rbx
  HMODULE *v3; // r14
  HMODULE v4; // rbp
  DWORD LastError; // edi
  int CompatibleInputMethodsListAll; // ebx
  __int64 v7; // rdx
  const WCHAR *v9; // rdx
  __int64 v10; // rdi
  int v11; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[4]; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *((_BYTE *)this + 520) = 0;
  Library = LoadLibraryExW(L"input.dll", 0LL, 0);
  v3 = (HMODULE *)((char *)this + 528);
  if ( (int *)((char *)this + 528) == &v11 )
  {
    if ( Library )
      FreeLibrary(Library);
  }
  else
  {
    v4 = *v3;
    if ( *v3 )
    {
      LastError = GetLastError();
      FreeLibrary(v4);
      SetLastError(LastError);
    }
    *v3 = Library;
  }
  if ( *v3 )
    *((_QWORD *)this + 64) = GetProcAddress(*v3, (LPCSTR)0x74);
  CompatibleInputMethodsListAll = GetCompatibleInputMethodsListAll((unsigned __int16 *)this);
  if ( CompatibleInputMethodsListAll < 0 )
  {
    v7 = 34LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shellcommondesktopbase\\languagedatalib\\supportedinputmethodsdata.cpp",
      (const char *)(unsigned int)CompatibleInputMethodsListAll);
    return (unsigned int)CompatibleInputMethodsListAll;
  }
  CompatibleInputMethodsListAll = GetInstalledInputMethodsList(this, (char *)this + 560);
  if ( CompatibleInputMethodsListAll < 0 )
  {
    v7 = 35LL;
    goto LABEL_11;
  }
  v9 = (const WCHAR *)*((_QWORD *)this + 67);
  if ( (__int64)(*((_QWORD *)this + 68) - (_QWORD)v9) >> 5 )
  {
    v11 = 0;
    if ( *((_QWORD *)v9 + 3) >= 8uLL )
      v9 = *(const WCHAR **)v9;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v12, v9);
    v10 = v12[0];
    CompatibleInputMethodsListAll = -2147024769;
    if ( !IsWGIGetInputMethodDescriptionPresent()
      || (CompatibleInputMethodsListAll = WGIIsImeInputMethod(v10, &v11), CompatibleInputMethodsListAll < 0) )
    {
      v7 = 41LL;
      goto LABEL_11;
    }
    *((_BYTE *)this + 520) = v11 == 1;
  }
  return 0LL;
}
