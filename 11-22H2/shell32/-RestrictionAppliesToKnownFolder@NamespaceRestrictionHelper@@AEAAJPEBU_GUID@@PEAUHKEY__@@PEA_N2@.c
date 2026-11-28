/*
 * XREFs of ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x180330EBC
 * Callers:
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW4NamespaceRestrictionAccessOptions@@@Z @ 0x18032FB90 (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEAW.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x180330EBC (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800AC0B8 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x18032BD18 (-AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x18032CB18 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x180330EBC (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(
        NamespaceRestrictionHelper *this,
        const struct _GUID *a2,
        HKEY a3,
        bool *a4,
        bool *a5)
{
  NamespaceRestrictionHelper *v9; // rcx
  bool *v10; // r9
  LSTATUS v11; // ebx
  __int64 v12; // rdx
  LSTATUS DWORD; // eax
  __int64 v15; // rdi
  __int64 (__fastcall *v16)(__int64, const struct _GUID *, unsigned int *); // rbx
  int v17; // eax
  __int64 v18; // rdx
  unsigned int v19[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v20; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v21[24]; // [rsp+40h] [rbp-C0h] BYREF
  GUID rguid1; // [rsp+58h] [rbp-A8h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  *a4 = 0;
  *a5 = 0;
  if ( IsEqualGUID(a2, &FOLDERID_OneDrive) )
  {
    v11 = NamespaceRestrictionHelper::AreStorageProvidersAllowed(v9, a3, v10);
    if ( v11 < 0 )
    {
      v12 = 616LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
    if ( *a4 )
      goto LABEL_11;
  }
  *a4 = 0;
  DWORD = SHRegGetDWORD(a3, 0LL, L"AllowedStorageLocations", v19);
  v11 = DWORD;
  if ( DWORD != -2147024894 )
  {
    if ( DWORD < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x44C,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)DWORD);
      v12 = 624LL;
      goto LABEL_28;
    }
    if ( SLOBYTE(v19[0]) < 0 )
      *a4 = 1;
  }
  if ( *a4 )
    goto LABEL_11;
  StringFromGUID2(a2, sz, 39);
  v20 = 0;
  v11 = SHRegGetDWORD(a3, 0LL, sz, &v20);
  if ( v11 >= 0 )
  {
    *a4 = v20 != 0;
LABEL_11:
    *a5 = 1;
    return 0LL;
  }
  if ( v11 != -2147024894 )
  {
    v12 = 668LL;
    goto LABEL_28;
  }
  v11 = NamespaceRestrictionHelper::EnsureManager(this);
  if ( v11 < 0 )
  {
    v12 = 650LL;
    goto LABEL_28;
  }
  *(_QWORD *)v19 = 0LL;
  v15 = *(_QWORD *)this;
  v16 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, unsigned int *))(**(_QWORD **)this + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v19);
  v17 = v16(v15, a2, v19);
  v11 = v17;
  if ( v17 >= 0 )
  {
    v17 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**(_QWORD **)v19 + 88LL))(*(_QWORD *)v19, v21);
    v11 = v17;
    if ( v17 >= 0 )
    {
      if ( IsEqualGUID(&rguid1, &GUID_NULL)
        || (v17 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, &rguid1, a3, a4, a5),
            v11 = v17,
            v17 >= 0) )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v19);
        return 0LL;
      }
      v18 = 660LL;
    }
    else
    {
      v18 = 655LL;
    }
  }
  else
  {
    v18 = 652LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v17);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v19);
  return (unsigned int)v11;
}
