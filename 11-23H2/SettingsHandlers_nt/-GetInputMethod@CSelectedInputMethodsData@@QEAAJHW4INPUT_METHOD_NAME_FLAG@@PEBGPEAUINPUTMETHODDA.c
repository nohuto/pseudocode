/*
 * XREFs of ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x18022E780
 * Callers:
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800C08E4 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800C0B20 (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800C0E30 (-SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800EAF94 (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x18022EC7C (-SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001FB60 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z @ 0x18022F054 (-_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x18022FA14 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 */

__int64 __fastcall CSelectedInputMethodsData::GetInputMethod(__int64 a1, int a2, int a3, size_t *a4, LPWSTR a5)
{
  __int64 v6; // r14
  int v9; // ebx
  __int64 v10; // rdx
  HRESULT v12; // edi
  __int64 v13; // rdx
  CSelectedInputMethodsData *v14; // rcx
  int v15; // r9d
  unsigned __int16 v16[256]; // [rsp+30h] [rbp-248h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v6 = 684LL * a2;
  *((_BYTE *)a5 + 1028) = 0;
  if ( (int)GetInputMethodProperties(
              (const unsigned __int16 *)(v6 + *(_QWORD *)(a1 + 1040)),
              (struct INPUTMETHODDATATYPE *)a5) >= 0 )
  {
    *((_BYTE *)a5 + 1028) = 1;
  }
  else if ( *(_WORD *)(a1 + 524) )
  {
    if ( (unsigned int)_o_wcscpy_s(a5, 256LL, a1 + 524) == 34 )
    {
      v9 = -2147024809;
      v10 = 59LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
  }
  else
  {
    *((_BYTE *)a5 + 1028) = 0;
    v12 = StringCchCopyW((unsigned __int16 *)a5, 0x100uLL, a4);
    if ( v12 < 0 )
    {
      v13 = 65LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
        (const char *)(unsigned int)v12);
      return (unsigned int)v12;
    }
  }
  if ( a3 == 1 )
  {
    memset_0(v16, 0, sizeof(v16));
    v12 = StringCchCopyW(v16, 0x100uLL, (size_t *)a5);
    if ( v12 < 0 )
    {
      v13 = 76LL;
      goto LABEL_8;
    }
    v9 = CSelectedInputMethodsData::_PrefixLanguageOnInputName(
           v14,
           (const unsigned __int16 *)(v6 + *(_QWORD *)(a1 + 1040) + 512LL),
           v16,
           v15,
           a5);
    if ( v9 < 0 )
    {
      v10 = 80LL;
      goto LABEL_5;
    }
  }
  return 0LL;
}
