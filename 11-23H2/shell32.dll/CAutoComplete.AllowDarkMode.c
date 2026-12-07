/*
 * XREFs of ?AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CAutoComplete::AllowDarkMode(CAutoComplete *this, const unsigned __int16 *a2)
{
  _QWORD *v2; // rbx
  int v5; // eax
  unsigned int v6; // esi
  int refreshed; // ebx
  __int64 v9; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 1488);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1488);
  if ( a2 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v2,
           a2,
           0xFFFFFFFFFFFFFFFFuLL);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        750LL,
        (__int64)"shell\\shell32\\autocomp.cpp",
        (const char *)(unsigned int)v5);
      return v6;
    }
    refreshed = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  v2,
                  L"::ComboBox",
                  0xAuLL);
    if ( refreshed < 0 )
    {
      v9 = 751LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v9,
        (__int64)"shell\\shell32\\autocomp.cpp",
        (const char *)(unsigned int)refreshed);
      return (unsigned int)refreshed;
    }
  }
  else
  {
    refreshed = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v2,
                  L"AddressComposited::ComboBox",
                  0xFFFFFFFFFFFFFFFFuLL);
    if ( refreshed < 0 )
    {
      v9 = 755LL;
      goto LABEL_6;
    }
  }
  refreshed = CAutoComplete::RefreshThemeColors((CAutoComplete *)((char *)this - 8));
  if ( refreshed < 0 )
  {
    v9 = 757LL;
    goto LABEL_6;
  }
  *((_BYTE *)this + 1433) = 1;
  return 0LL;
}
