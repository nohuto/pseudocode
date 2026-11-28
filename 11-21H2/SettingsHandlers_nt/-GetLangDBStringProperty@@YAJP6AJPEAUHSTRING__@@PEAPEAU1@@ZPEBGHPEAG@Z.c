/*
 * XREFs of ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180201690
 * Callers:
 *     ?_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z @ 0x1800F5B54 (-_GetTileText@CInputMethodsData@@AEAAXAEAUEXTENDED_INPUTMETHODDATATYPE@@_N@Z.c)
 *     ?_Initialize@CHandWritingData@@AEAAJPEBG@Z @ 0x1800F5F9C (-_Initialize@CHandWritingData@@AEAAJPEBG@Z.c)
 *     ?_IsChineseSimplified@CHandWritingData@@AEBA_NXZ @ 0x1800F612C (-_IsChineseSimplified@CHandWritingData@@AEBA_NXZ.c)
 *     ?Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z @ 0x1800F64AC (-Initialize@CKeyboardLayoutData@@AEAAJPEBG@Z.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180200B48 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1802013C8 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001BFE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetLangDBStringProperty(int (*a1)(HSTRING, HSTRING *), const WCHAR *a2, int a3, char *a4)
{
  __int64 v5; // rsi
  int v8; // ebx
  __int64 v9; // rdx
  char *StringRawBuffer; // rax
  HSTRING string; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v13[4]; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v5 = a3;
  WindowsDeleteString(0LL);
  string = 0LL;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v13, a2);
  v8 = ((__int64 (__fastcall *)(_QWORD, HSTRING *))a1)(v13[0], &string);
  if ( v8 < 0 )
  {
    v9 = 122LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)v8);
    if ( string )
      WindowsDeleteString(string);
    return (unsigned int)v8;
  }
  StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
  v8 = StringCchCopyW(a4, v5, StringRawBuffer);
  if ( v8 < 0 )
  {
    v9 = 123LL;
    goto LABEL_3;
  }
  if ( string )
    WindowsDeleteString(string);
  return 0LL;
}
