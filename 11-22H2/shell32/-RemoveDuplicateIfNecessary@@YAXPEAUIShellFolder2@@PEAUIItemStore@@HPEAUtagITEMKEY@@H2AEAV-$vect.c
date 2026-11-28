/*
 * XREFs of ?RemoveDuplicateIfNecessary@@YAXPEAUIShellFolder2@@PEAUIItemStore@@HPEAUtagITEMKEY@@H2AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@@Z @ 0x1801350F0
 * Callers:
 *     ?RemoveDuplicateItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@AEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@6@@Z @ 0x18057DC04 (-RemoveDuplicateItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800A1D70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800FFC50 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAccessedFileTimeFromItem@@YA?AU_FILETIME@@PEAUIShellFolder2@@PEAUIItemStore@@PEAUtagITEMKEY@@@Z @ 0x180134A80 (-GetAccessedFileTimeFromItem@@YA-AU_FILETIME@@PEAUIShellFolder2@@PEAUIItemStore@@PEAUtagITEMKEY@.c)
 *     ?IsPinnedFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x1801350B4 (-IsPinnedFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ??$emplace_back@U?$pair@HPEBG@std@@@?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA?A_T$$QEAU?$pair@HPEBG@1@@Z @ 0x1805799E4 (--$emplace_back@U-$pair@HPEBG@std@@@-$vector@U-$pair@HV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?GetStringProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18057C1D4 (-GetStringProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@P.c)
 *     ?IsGraphFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18057D1EC (-IsGraphFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall RemoveDuplicateIfNecessary(
        struct IShellFolder2 *a1,
        struct IItemStore *a2,
        DWORD a3,
        struct tagITEMKEY *a4,
        DWORD a5,
        struct tagITEMKEY *a6,
        __int64 a7)
{
  char v11; // r15
  char v12; // al
  int StringProperty; // eax
  int v14; // eax
  bool v15; // r15
  FILETIME *p_FileTime1; // rdx
  __int64 v17; // rcx
  LONG v18; // eax
  int bIgnoreCase; // [rsp+20h] [rbp-50h]
  int bIgnoreCasea; // [rsp+20h] [rbp-50h]
  DWORD v21; // [rsp+30h] [rbp-40h] BYREF
  const wchar_t *v22; // [rsp+38h] [rbp-38h]
  FILETIME FileTime1; // [rsp+40h] [rbp-30h] BYREF
  const wchar_t *v24; // [rsp+48h] [rbp-28h]
  LPCWCH lpString2; // [rsp+50h] [rbp-20h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-18h] BYREF
  FILETIME FileTime2; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v11 = IsGraphFile(a2, a6, a1);
  v12 = IsGraphFile(a2, a4, a1);
  if ( v11 == v12 )
  {
    lpString1 = 0LL;
    lpString2 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString1,
      0LL);
    StringProperty = GetStringProperty(a2, a6, a1, &PKEY_WebAccountID, (unsigned __int16 **)&lpString1);
    if ( StringProperty < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4DE,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
        (const char *)(unsigned int)StringProperty,
        bIgnoreCase);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString2,
      0LL);
    v14 = GetStringProperty(a2, a4, a1, &PKEY_WebAccountID, (unsigned __int16 **)&lpString2);
    if ( v14 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x4DF,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
        (const char *)(unsigned int)v14,
        bIgnoreCasea);
    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) != 2 )
    {
      v15 = IsPinnedFile(a2, a6, a1);
      if ( v15 == IsPinnedFile(a2, a4, a1) )
      {
        FileTime1 = GetAccessedFileTimeFromItem(a1, a2, a6);
        FileTime2 = GetAccessedFileTimeFromItem(a1, a2, a4);
        v18 = CompareFileTime(&FileTime1, &FileTime2);
        p_FileTime1 = (FILETIME *)&v21;
        v17 = a7;
        if ( v18 < 0 )
          v21 = a5;
        else
          v21 = a3;
        v22 = L"unused";
      }
      else
      {
        p_FileTime1 = &FileTime1;
        v17 = a7;
        if ( v15 )
          FileTime1.dwLowDateTime = a3;
        else
          FileTime1.dwLowDateTime = a5;
        v24 = L"unused";
      }
      std::vector<std::pair<int,std::wstring>>::emplace_back<std::pair<int,unsigned short const *>>(v17, p_FileTime1);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
  }
  else
  {
    if ( !v12 )
    {
      FileTime1.dwLowDateTime = a3;
LABEL_6:
      v24 = L"unused";
      std::vector<std::pair<int,std::wstring>>::emplace_back<std::pair<int,unsigned short const *>>(a7, &FileTime1);
      return;
    }
    if ( !v11 )
    {
      FileTime1.dwLowDateTime = a5;
      goto LABEL_6;
    }
  }
}
