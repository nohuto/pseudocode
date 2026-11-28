/*
 * XREFs of ?RemoveInput@CSelectedInputMethodsData@@QEAAJPEBG@Z @ 0x180283968
 * Callers:
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x18014566C (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004E120 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005A504 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005B698 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_KSOD@@@details@wil@@QEAA_NXZ @ 0x18013E308 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_KSOD@@@details@wil@@QEAA_NXZ.c)
 *     TransformInputMethodsForLanguage @ 0x180283F88 (TransformInputMethodsForLanguage.c)
 *     ?CheckAndResetOverrideInputMethod@@YAJPEBG@Z @ 0x1802846EC (-CheckAndResetOverrideInputMethod@@YAJPEBG@Z.c)
 *     EnableInputMethods @ 0x1802970A8 (EnableInputMethods.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::RemoveInput(const WCHAR *this, const WCHAR *a2)
{
  char *v5; // rsi
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned __int16 *StringRawBuffer; // rax
  __int64 v11; // r9
  PCWSTR v12; // rax
  PCWSTR v13; // rax
  HSTRING string; // [rsp+20h] [rbp-58h] BYREF
  _QWORD v15[4]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v16[4]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  if ( !*(_BYTE *)this )
    return 2147500033LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = (char *)(this + 1);
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v15, this + 1);
  v6 = v15[0];
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v16, a2);
  v7 = TransformInputMethodsForLanguage(v16[0], v6, &string);
  v8 = v7;
  if ( v7 >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_KSOD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_KSOD>::GetImpl'::`2'::impl) )
    {
      StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
      v7 = EnableInputMethods(StringRawBuffer, 1u);
      v8 = v7;
      if ( v7 < 0 )
      {
        v9 = 123LL;
        goto LABEL_8;
      }
    }
    else
    {
      v12 = WindowsGetStringRawBuffer(string, 0LL);
      if ( !(unsigned int)InstallLayoutOrTip(v12, 1LL) )
      {
        v8 = -2147467259;
        v11 = 2147500037LL;
        v9 = 127LL;
        goto LABEL_9;
      }
    }
    v13 = WindowsGetStringRawBuffer(string, 0LL);
    RemoveUserLanguageInputMethods(v5, 59LL, v13);
    CheckAndResetOverrideInputMethod(a2);
    v8 = 0;
    goto LABEL_13;
  }
  v9 = 119LL;
LABEL_8:
  v11 = (unsigned int)v7;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
    (const char *)v11);
LABEL_13:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
  return v8;
}
