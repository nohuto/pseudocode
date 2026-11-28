/*
 * XREFs of ?_PrefixLanguageOnInputName@CSelectedInputMethodsData@@AEAAJPEBG0HPEAG@Z @ 0x18022F054
 * Callers:
 *     ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x18022E780 (-GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDA.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800232DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 */

__int64 __fastcall CSelectedInputMethodsData::_PrefixLanguageOnInputName(
        CSelectedInputMethodsData *this,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        __int64 a4,
        LPWSTR lpBuffer)
{
  unsigned int v6; // r8d
  HSTRING_HEADER *v7; // rax
  int LocalizedName; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  HSTRING v11; // rcx
  unsigned int v12; // r8d
  HSTRING_HEADER *v13; // rax
  __int64 v14; // r9
  PCWSTR StringRawBuffer; // rax
  HSTRING string; // [rsp+40h] [rbp-11h] BYREF
  const WCHAR *v18; // [rsp+48h] [rbp-9h] BYREF
  va_list Arguments[2]; // [rsp+50h] [rbp-1h] BYREF
  HSTRING_HEADER v20; // [rsp+60h] [rbp+Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+57h]

  v18 = a2;
  WindowsDeleteString(0LL);
  string = 0LL;
  v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v18, v6);
  LocalizedName = Bcp47GetLocalizedName(v7[1].Reserved.Reserved1, &string);
  v9 = LocalizedName;
  if ( LocalizedName < 0 )
  {
    v10 = 227LL;
LABEL_6:
    v14 = (unsigned int)LocalizedName;
    goto LABEL_7;
  }
  v11 = string;
  if ( !string )
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v13 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v20, &v18, v12);
    LocalizedName = Bcp47GetEnglishName(v13[1].Reserved.Reserved1, &string);
    v9 = LocalizedName;
    if ( LocalizedName < 0 )
    {
      v10 = 231LL;
      goto LABEL_6;
    }
    v11 = string;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(v11, 0LL);
  Arguments[1] = (va_list)a3;
  Arguments[0] = (va_list)StringRawBuffer;
  if ( FormatMessageW(0x2400u, L"%1 - %2", 0, 0, lpBuffer, 0x100u, Arguments) )
  {
    v9 = 0;
    goto LABEL_12;
  }
  v9 = -2147467259;
  v10 = 238LL;
  v14 = 2147500037LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
    (const char *)v14);
LABEL_12:
  WindowsDeleteString(string);
  return v9;
}
