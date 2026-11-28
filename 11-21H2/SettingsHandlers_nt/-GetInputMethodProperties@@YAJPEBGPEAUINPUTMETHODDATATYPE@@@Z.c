/*
 * XREFs of ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1802013C8
 * Callers:
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FFFE8 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDA.c)
 *     ?GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x180200B48 (-GetAt@CSupportedInputMethodsData@@QEAAJHPEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     IsWGIGetInputMethodDescriptionPresent @ 0x18001306C (IsWGIGetInputMethodDescriptionPresent.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005533C (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z @ 0x180201690 (-GetLangDBStringProperty@@YAJP6AJPEAUHSTRING__@@PEAPEAU1@@ZPEBGHPEAG@Z.c)
 */

__int64 __fastcall GetInputMethodProperties(char *a1, struct INPUTMETHODDATATYPE *a2)
{
  _WORD *v3; // rcx
  signed __int64 v4; // r8
  int v6; // ebx
  __int64 v7; // rdx
  __int16 v8; // ax
  _WORD *v9; // rax
  signed int LangDBStringProperty; // edi
  __int64 v11; // rdx
  __int64 result; // rax
  __int64 v13; // r12
  int v14; // esi
  __int64 v15; // r12
  __int64 v16; // rsi
  __int64 v17; // rdx
  int v18; // [rsp+20h] [rbp-40h] BYREF
  int v19; // [rsp+24h] [rbp-3Ch] BYREF
  int v20; // [rsp+28h] [rbp-38h] BYREF
  _QWORD v21[4]; // [rsp+30h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v3 = (_WORD *)((char *)a2 + 512);
  v4 = a1 - ((char *)a2 + 512);
  v6 = 0;
  v7 = 256LL;
  do
  {
    if ( v7 == -2147483390 )
      break;
    v8 = *(_WORD *)((char *)v3 + v4);
    if ( !v8 )
      break;
    *v3++ = v8;
    --v7;
  }
  while ( v7 );
  v9 = v3 - 1;
  if ( v7 )
    v9 = v3;
  *v9 = 0;
  LangDBStringProperty = v7 == 0 ? 0x8007007A : 0;
  if ( !v7 )
  {
    v11 = 89LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (__int64)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)LangDBStringProperty);
    return (unsigned int)LangDBStringProperty;
  }
  LangDBStringProperty = GetLangDBStringProperty(
                           GetInputMethodDescription,
                           (const unsigned __int16 *)a1,
                           256,
                           (unsigned __int16 *)a2);
  if ( LangDBStringProperty < 0 )
  {
    v11 = 92LL;
    goto LABEL_9;
  }
  v18 = 0;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v21, (const WCHAR *)a1);
  v13 = v21[0];
  LangDBStringProperty = -2147024769;
  v14 = -2147024769;
  if ( !IsWGIGetInputMethodDescriptionPresent() || (v14 = WGIIsTouchEnabledInputMethod(v13, &v18), v14 < 0) )
  {
    v17 = 96LL;
    goto LABEL_22;
  }
  v19 = 0;
  *((_BYTE *)a2 + 1030) = v18 == 1;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v21, (const WCHAR *)a1);
  v15 = v21[0];
  v14 = -2147024769;
  if ( !IsWGIGetInputMethodDescriptionPresent() || (v14 = WGIIsImmersiveInputMethod(v15, &v19), v14 < 0) )
  {
    v17 = 102LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shellcommondesktopbase\\languagedatalib\\langdbaccessors.cpp",
      (const char *)(unsigned int)v14);
    return (unsigned int)v14;
  }
  v20 = 0;
  *((_BYTE *)a2 + 1029) = v19 == 1;
  Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v21, (const WCHAR *)a1);
  v16 = v21[0];
  if ( !IsWGIGetInputMethodDescriptionPresent()
    || (LangDBStringProperty = WGIIsImeInputMethod(v16, &v20), LangDBStringProperty < 0) )
  {
    v11 = 108LL;
    goto LABEL_9;
  }
  LOBYTE(v6) = v20 == 1;
  result = 0LL;
  *((_DWORD *)a2 + 256) = v6;
  return result;
}
