/*
 * XREFs of ?RemoveDuplicateIfNecessary@@YAXPEAUIShellFolder2@@PEAUIItemStore@@HPEAUtagITEMKEY@@H2AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@@Z
 * Callers:
 *     ?RemoveDuplicateItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@AEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@6@@Z
 * Callees:
 *     ??$emplace_back@U?$pair@HPEBG@std@@@?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@QEAA?A_T$$QEAU?$pair@HPEBG@1@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?GetAccessedFileTimeFromItem@@YA?AU_FILETIME@@PEAUIShellFolder2@@PEAUIItemStore@@PEAUtagITEMKEY@@@Z
 *     ?GetStringProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEAPEAG@Z
 *     ?IsGraphFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z
 *     ?IsPinnedFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall RemoveDuplicateIfNecessary(
        IShellFolder *a1,
        struct IItemStore *a2,
        DWORD a3,
        struct _tagpropertykey *a4,
        DWORD a5,
        struct tagITEMKEY *a6,
        __int64 *a7)
{
  char v11; // r15
  const struct _tagpropertykey *v12; // r9
  char v13; // al
  int StringProperty; // eax
  int v15; // eax
  char v16; // r15
  FILETIME *p_FileTime1; // rdx
  __int64 *v18; // rcx
  LONG v19; // eax
  int bIgnoreCase; // [rsp+20h] [rbp-50h]
  int bIgnoreCasea; // [rsp+20h] [rbp-50h]
  DWORD v22; // [rsp+30h] [rbp-40h] BYREF
  const wchar_t *v23; // [rsp+38h] [rbp-38h]
  FILETIME FileTime1; // [rsp+40h] [rbp-30h] BYREF
  const wchar_t *v25; // [rsp+48h] [rbp-28h]
  LPCWCH lpString2; // [rsp+50h] [rbp-20h] BYREF
  LPCWCH lpString1; // [rsp+58h] [rbp-18h] BYREF
  FILETIME FileTime2; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  v11 = IsGraphFile(a2, a6, a1, a4);
  v13 = IsGraphFile(a2, (struct tagITEMKEY *)a4, a1, v12);
  if ( v11 == v13 )
  {
    lpString1 = 0LL;
    lpString2 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString1,
      0LL);
    StringProperty = GetStringProperty(a2, a6, a1, &PKEY_WebAccountID, (unsigned __int16 **)&lpString1);
    if ( StringProperty < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1245LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
        (const char *)(unsigned int)StringProperty,
        bIgnoreCase);
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString2,
      0LL);
    v15 = GetStringProperty(a2, (struct tagITEMKEY *)a4, a1, &PKEY_WebAccountID, (unsigned __int16 **)&lpString2);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        1246LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
        (const char *)(unsigned int)v15,
        bIgnoreCasea);
    }
    if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) != 2 )
    {
      v16 = IsPinnedFile(a2, a6, a1);
      if ( v16 == IsPinnedFile(a2, (struct tagITEMKEY *)a4, a1) )
      {
        FileTime1 = GetAccessedFileTimeFromItem(a1, a2, a6);
        FileTime2 = GetAccessedFileTimeFromItem(a1, a2, (struct tagITEMKEY *)a4);
        v19 = CompareFileTime(&FileTime1, &FileTime2);
        p_FileTime1 = (FILETIME *)&v22;
        v18 = a7;
        if ( v19 < 0 )
        {
          v22 = a5;
        }
        else
        {
          v22 = a3;
        }
        v23 = L"unused";
      }
      else
      {
        p_FileTime1 = &FileTime1;
        v18 = a7;
        if ( v16 )
        {
          FileTime1.dwLowDateTime = a3;
        }
        else
        {
          FileTime1.dwLowDateTime = a5;
        }
        v25 = L"unused";
      }
      std::vector<std::pair<int,std::wstring>>::emplace_back<std::pair<int,unsigned short const *>>(
        v18,
        (__int64)p_FileTime1);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString2);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpString1);
  }
  else
  {
    if ( !v13 )
    {
      FileTime1.dwLowDateTime = a3;
LABEL_6:
      v25 = L"unused";
      std::vector<std::pair<int,std::wstring>>::emplace_back<std::pair<int,unsigned short const *>>(
        a7,
        (__int64)&FileTime1);
      return;
    }
    if ( !v11 )
    {
      FileTime1.dwLowDateTime = a5;
      goto LABEL_6;
    }
  }
}
