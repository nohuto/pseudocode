/*
 * XREFs of ?GetTextWithBrandName@CCloudRampBrandServices@@SAJPEBGPEAPEAG@Z
 * Callers:
 *     ?get_TextFromResource@DataModel@SystemSettings@@YAJPEBG0PEAPEAUHSTRING__@@@Z
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z
 *     ?FreeAndAssignOnSuccess@String@Internal@Windows@@CAJJPEAUHSTRING__@@PEAPEAU4@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CCloudRampBrandServices::GetTextWithBrandName(PCNZWCH sourceString, char **a2)
{
  const unsigned __int16 *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  int v7; // esi
  int v8; // eax
  HSTRING v9; // rbx
  const unsigned __int16 **v10; // r14
  unsigned int v11; // r15d
  const wchar_t *v12; // rdi
  const wchar_t *StringRawBuffer; // rax
  HRESULT v14; // eax
  int v15; // eax
  const unsigned __int16 *v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  HSTRING string; // [rsp+20h] [rbp-E0h] BYREF
  char *v21; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v22; // [rsp+30h] [rbp-D0h]
  __int64 v23; // [rsp+38h] [rbp-C8h]
  HSTRING newString; // [rsp+40h] [rbp-C0h] BYREF
  HSTRING stringReplaceWith[4]; // [rsp+48h] [rbp-B8h] BYREF
  HSTRING stringReplaced[4]; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v27[40]; // [rsp+88h] [rbp-78h] BYREF
  WCHAR pszOutBuf[264]; // [rsp+B0h] [rbp-50h] BYREF

  *a2 = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  v23 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  v4 = 0LL;
  v22 = -1LL;
  v23 = -1LL;
  v21 = 0LL;
  v7 = SHLoadIndirectString(L"@%SystemRoot%\\System32\\SettingSyncCore.dll,-1024", pszOutBuf, 0x104u, 0LL);
  if ( v7 >= 0 )
  {
    v8 = _AllocString<CTCoAllocPolicy>(v6, v5, pszOutBuf, &v21);
    v4 = (const unsigned __int16 *)v21;
    v7 = v8;
  }
  if ( v7 >= 0 )
  {
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v27, sourceString);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)stringReplaceWith, v4);
    string = 0LL;
    if ( sourceString )
    {
      v7 = Windows::Internal::String::_InitializeHelper(&string, sourceString);
      if ( v7 >= 0 )
      {
        v9 = string;
        v10 = (const unsigned __int16 **)off_18031A9D0;
        v11 = 0;
        while ( v7 >= 0 )
        {
          v12 = *v10;
          StringRawBuffer = WindowsGetStringRawBuffer(v9, 0LL);
          if ( wcsstr(StringRawBuffer, v12) )
          {
            Windows::Internal::StringReference::_ConstructorHelper(
              (Windows::Internal::StringReference *)stringReplaced,
              *v10);
            newString = 0LL;
            v14 = WindowsReplaceString(v9, stringReplaced[0], stringReplaceWith[0], &newString);
            v15 = Windows::Internal::String::FreeAndAssignOnSuccess(v14, newString, &string);
            v9 = string;
            v7 = v15;
          }
          ++v11;
          ++v10;
          if ( v11 >= 3 )
          {
            if ( v7 >= 0 )
            {
              v16 = WindowsGetStringRawBuffer(v9, 0LL);
              v7 = _AllocString<CTCoAllocPolicy>(v18, v17, v16, a2);
            }
            break;
          }
        }
      }
    }
    else
    {
      v7 = -2147467261;
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>(&string);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return (unsigned int)v7;
}
