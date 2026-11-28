/*
 * XREFs of ?LoadSortColumns@LibraryQueryFolder@@AEAAJPEAUIPropertyBag@@PEAIPEAPEAUSORTCOLUMN@@@Z @ 0x180283A90
 * Callers:
 *     ?Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z @ 0x180282A50 (-Load@LibraryQueryFolder@@UEAAJPEAUIPropertyBag@@PEAUIErrorLog@@@Z.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180064924 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097C20 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097D20 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ @ 0x1802466D0 (--1-$com_ptr@UICompositorInterop@Composition@UI@Windows@@@winrt@@QEAA@XZ.c)
 *     ??$SHCoDupArray@USORTCOLUMN@@@@YAJPEBUSORTCOLUMN@@_KPEAPEAU0@@Z @ 0x18027A908 (--$SHCoDupArray@USORTCOLUMN@@@@YAJPEBUSORTCOLUMN@@_KPEAPEAU0@@Z.c)
 *     ?GetSortColumnsFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@PEAUSORTCOLUMN@@IPEAI@Z @ 0x180281F14 (-GetSortColumnsFromPropertyDescriptionList@@YAJPEAUIPropertyDescriptionList@@PEAUSORTCOLUMN@@IPE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall LibraryQueryFolder::LoadSortColumns(
        LibraryQueryFolder *this,
        struct IPropertyBag *a2,
        unsigned int *a3,
        struct SORTCOLUMN **a4)
{
  int v6; // ebx
  int SortColumnsFromPropertyDescriptionList; // eax
  __int64 v8; // rdx
  PWSTR value; // [rsp+28h] [rbp-51h] BYREF
  char v11; // [rsp+30h] [rbp-49h]
  void *ppv; // [rsp+38h] [rbp-41h] BYREF
  LPCWSTR pszPropList[2]; // [rsp+40h] [rbp-39h] BYREF
  SORTCOLUMN Source; // [rsp+50h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  pszPropList[0] = 0LL;
  value = 0LL;
  v11 = 1;
  v6 = PSPropertyBag_ReadStrAlloc(a2, L"SortColumns", &value);
  if ( v11 )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)pszPropList,
      value);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C8,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)v6);
LABEL_13:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)pszPropList);
    return (unsigned int)v6;
  }
  ppv = 0LL;
  SortColumnsFromPropertyDescriptionList = PSGetPropertyDescriptionListFromString(
                                             pszPropList[0],
                                             &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                                             &ppv);
  v6 = SortColumnsFromPropertyDescriptionList;
  if ( SortColumnsFromPropertyDescriptionList < 0 )
  {
    v8 = 459LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\shell32\\libraryqueryfolder.cpp",
      (const char *)(unsigned int)SortColumnsFromPropertyDescriptionList);
LABEL_12:
    winrt::com_ptr<Windows::UI::Composition::ICompositorInterop>::~com_ptr<Windows::UI::Composition::ICompositorInterop>((__int64 *)&ppv);
    goto LABEL_13;
  }
  SortColumnsFromPropertyDescriptionList = GetSortColumnsFromPropertyDescriptionList(
                                             (struct IPropertyDescriptionList *)ppv,
                                             &Source,
                                             4u,
                                             a3);
  v6 = SortColumnsFromPropertyDescriptionList;
  if ( SortColumnsFromPropertyDescriptionList < 0 )
  {
    v8 = 462LL;
    goto LABEL_7;
  }
  if ( a3 )
  {
    v6 = SHCoDupArray<SORTCOLUMN>(&Source, *a3, (void **)a4);
    goto LABEL_12;
  }
  if ( ppv )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)&ppv);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)pszPropList);
  return 2147942487LL;
}
