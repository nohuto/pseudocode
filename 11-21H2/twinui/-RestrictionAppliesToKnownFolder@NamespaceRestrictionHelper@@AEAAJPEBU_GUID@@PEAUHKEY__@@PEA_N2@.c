/*
 * XREFs of ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x1800B959C
 * Callers:
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEA_N2@Z @ 0x1800B93F0 (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEA_.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x1800B959C (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x1800B959C (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x18030342C (-AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x180305074 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileSystemPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18030B238 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileSystemPolicy_2021@@@details@wil@@QEAA.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(
        NamespaceRestrictionHelper *this,
        const struct _GUID *a2,
        HKEY a3,
        bool *a4,
        bool *a5)
{
  const GUID *v7; // r12
  LSTATUS v9; // ebx
  __int64 v10; // rdx
  LSTATUS DWORD; // eax
  __int64 v13; // rdi
  __int64 (__fastcall *v14)(__int64, const GUID *, unsigned int *); // rbx
  int v15; // eax
  __int64 v16; // rdx
  unsigned int v17[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v19[24]; // [rsp+40h] [rbp-C0h] BYREF
  GUID rguid; // [rsp+58h] [rbp-A8h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v7 = a2;
  *a4 = 0;
  *a5 = 0;
  if ( *(_OWORD *)a2 == *(_OWORD *)&FOLDERID_OneDrive )
  {
    v9 = NamespaceRestrictionHelper::AreStorageProvidersAllowed(this, a3, a4);
    if ( v9 < 0 )
    {
      v10 = 621LL;
LABEL_29:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    if ( *a4 )
      goto LABEL_11;
  }
  *a4 = 0;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileSystemPolicy_2021>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_FileSystemPolicy_2021>::GetImpl'::`2'::impl,
    a2);
  DWORD = SHRegGetDWORD(a3, 0LL, (const WCHAR *)L"AllowedStorageLocations", v17);
  v9 = DWORD;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x447,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)DWORD);
      v10 = 629LL;
      goto LABEL_29;
    }
    if ( SLOBYTE(v17[0]) < 0 )
      *a4 = 1;
  }
  if ( *a4 )
    goto LABEL_11;
  StringFromGUID2(v7, sz, 39);
  v18 = 0;
  v9 = SHRegGetDWORD(a3, 0LL, sz, &v18);
  if ( v9 >= 0 )
  {
    *a4 = v18 != 0;
LABEL_11:
    *a5 = 1;
    return 0LL;
  }
  if ( v9 != -2147024894 )
  {
    v10 = 673LL;
    goto LABEL_29;
  }
  v9 = NamespaceRestrictionHelper::EnsureManager(this);
  if ( v9 < 0 )
  {
    v10 = 655LL;
    goto LABEL_29;
  }
  *(_QWORD *)v17 = 0LL;
  v13 = *(_QWORD *)this;
  v14 = *(__int64 (__fastcall **)(__int64, const GUID *, unsigned int *))(**(_QWORD **)this + 48LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  v15 = v14(v13, v7, v17);
  v9 = v15;
  if ( v15 >= 0 )
  {
    v15 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v17 + 88LL))(*(_QWORD *)v17, v19);
    v9 = v15;
    if ( v15 >= 0 )
    {
      if ( *(_QWORD *)&rguid.Data1 == *(_QWORD *)&GUID_NULL.Data1
        && *(_QWORD *)rguid.Data4 == *(_QWORD *)GUID_NULL.Data4
        || (v15 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, &rguid, a3, a4, a5),
            v9 = v15,
            v15 >= 0) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
        return 0LL;
      }
      v16 = 665LL;
    }
    else
    {
      v16 = 660LL;
    }
  }
  else
  {
    v16 = 657LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v16,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v17);
  return (unsigned int)v9;
}
