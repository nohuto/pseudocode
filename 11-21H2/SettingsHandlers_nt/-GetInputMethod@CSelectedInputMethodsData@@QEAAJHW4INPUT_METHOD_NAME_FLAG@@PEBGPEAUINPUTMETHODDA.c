/*
 * XREFs of ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801FFFE8
 * Callers:
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800BD6AC (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800BD920 (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800BDD0C (-SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800F4FBC (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x1802008CC (-SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001EE50 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1802013C8 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 */

__int64 __fastcall CSelectedInputMethodsData::GetInputMethod(__int64 a1, int a2, int a3, __int64 a4, LPWSTR lpBuffer)
{
  __int64 v6; // r15
  __int64 v9; // rdx
  LPWSTR v10; // rcx
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v14; // rbx
  WCHAR v15; // ax
  LPWSTR v16; // rax
  _WORD *v17; // rcx
  __int64 v18; // rdx
  __int16 v19; // ax
  _WORD *v20; // rax
  unsigned int v21; // r8d
  HSTRING_HEADER *v22; // rax
  int LocalizedName; // eax
  __int64 v24; // r9
  __int64 v25; // rdx
  HSTRING v26; // rcx
  unsigned int v27; // r8d
  HSTRING_HEADER *v28; // rax
  int EnglishName; // eax
  HSTRING string; // [rsp+40h] [rbp-C0h] BYREF
  const WCHAR *v31; // [rsp+48h] [rbp-B8h] BYREF
  va_list Arguments[2]; // [rsp+50h] [rbp-B0h] BYREF
  HSTRING_HEADER v33; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h]
  HSTRING_HEADER v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+98h] [rbp-68h]
  _BYTE v37[512]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+1E8h]

  v6 = 684LL * a2;
  *((_BYTE *)lpBuffer + 1028) = 0;
  if ( (int)GetInputMethodProperties(
              (const unsigned __int16 *)(v6 + *(_QWORD *)(a1 + 1040)),
              (struct INPUTMETHODDATATYPE *)lpBuffer) >= 0 )
  {
    *((_BYTE *)lpBuffer + 1028) = 1;
  }
  else
  {
    v9 = 256LL;
    v10 = lpBuffer;
    if ( *(_WORD *)(a1 + 524) )
    {
      if ( (unsigned int)_o_wcscpy_s(lpBuffer, 256LL, a1 + 524) == 34 )
      {
        v11 = -2147024809;
        v12 = 58LL;
LABEL_5:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v12,
          (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
          (const char *)v11);
        return v11;
      }
    }
    else
    {
      *((_BYTE *)lpBuffer + 1028) = 0;
      v14 = a4 - (_QWORD)lpBuffer;
      do
      {
        if ( v9 == -2147483390 )
          break;
        v15 = *(LPWSTR)((char *)v10 + v14);
        if ( !v15 )
          break;
        *v10++ = v15;
        --v9;
      }
      while ( v9 );
      v16 = v10 - 1;
      if ( v9 )
        v16 = v10;
      *v16 = 0;
      v11 = v9 == 0 ? 0x8007007A : 0;
      if ( !v9 )
      {
        v12 = 64LL;
        goto LABEL_5;
      }
    }
  }
  if ( a3 == 1 )
  {
    memset_0(v37, 0, sizeof(v37));
    v17 = v37;
    v18 = 256LL;
    do
    {
      if ( v18 == -2147483390 )
        break;
      v19 = *(_WORD *)((char *)v17 + (char *)lpBuffer - v37);
      if ( !v19 )
        break;
      *v17++ = v19;
      --v18;
    }
    while ( v18 );
    v20 = v17 - 1;
    if ( v18 )
      v20 = v17;
    *v20 = 0;
    v11 = v18 == 0 ? 0x8007007A : 0;
    if ( !v18 )
    {
      v12 = 75LL;
      goto LABEL_5;
    }
    v31 = (const WCHAR *)(v6 + *(_QWORD *)(a1 + 1040) + 512LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v33, &v31, v21);
    LocalizedName = Bcp47GetLocalizedName(v22[1].Reserved.Reserved1, &string);
    v34 = 0LL;
    v11 = LocalizedName;
    if ( LocalizedName < 0 )
    {
      v24 = (unsigned int)LocalizedName;
      v25 = 211LL;
LABEL_32:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v25,
        (__int64)"shellcommondesktopbase\\languagedatalib\\selectedinputmethodsdata.cpp",
        (const char *)v24);
      WindowsDeleteString(string);
      v12 = 79LL;
      goto LABEL_5;
    }
    v26 = string;
    if ( !string )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v28 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v35, &v31, v27);
      EnglishName = Bcp47GetEnglishName(v28[1].Reserved.Reserved1, &string);
      v36 = 0LL;
      v11 = EnglishName;
      if ( EnglishName < 0 )
      {
        v24 = (unsigned int)EnglishName;
        v25 = 215LL;
        goto LABEL_32;
      }
      v26 = string;
    }
    Arguments[0] = (va_list)WindowsGetStringRawBuffer(v26, 0LL);
    Arguments[1] = v37;
    if ( !FormatMessageW(0x2400u, L"%1 - %2", 0, 0, lpBuffer, 0x100u, Arguments) )
    {
      v11 = -2147467259;
      v25 = 222LL;
      v24 = 2147500037LL;
      goto LABEL_32;
    }
    WindowsDeleteString(string);
  }
  return 0LL;
}
