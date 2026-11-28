/*
 * XREFs of ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x180118A3C
 * Callers:
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEA_N2@Z @ 0x180118894 (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@1PEA_.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x180118A3C (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x1800A2090 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@Z @ 0x180118A3C (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAUHKEY__@@PEA_N2@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AreAllKnownFoldersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x1802D8C24 (-AreAllKnownFoldersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ?AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z @ 0x1802D8D60 (-AreStorageProvidersAllowed@NamespaceRestrictionHelper@@AEAAJPEAUHKEY__@@PEA_N@Z.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x1802D998C (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(
        NamespaceRestrictionHelper *this,
        const struct _GUID *a2,
        HKEY a3,
        bool *a4,
        bool *a5)
{
  LSTATUS DWORD; // ebx
  __int64 v10; // rdx
  __int64 v12; // rdi
  __int64 (__fastcall *v13)(__int64, const struct _GUID *, __int64 *); // rbx
  int v14; // eax
  __int64 v15; // rdx
  unsigned int v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v18[24]; // [rsp+40h] [rbp-C0h] BYREF
  GUID rguid; // [rsp+58h] [rbp-A8h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  *a4 = 0;
  *a5 = 0;
  if ( *(_OWORD *)a2 == *(_OWORD *)&FOLDERID_OneDrive )
  {
    DWORD = NamespaceRestrictionHelper::AreStorageProvidersAllowed(this, a3, a4);
    if ( DWORD < 0 )
    {
      v10 = 621LL;
LABEL_26:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
        (const char *)(unsigned int)DWORD);
      return (unsigned int)DWORD;
    }
    if ( *a4 )
      goto LABEL_8;
  }
  DWORD = NamespaceRestrictionHelper::AreAllKnownFoldersAllowed(this, a3, a4);
  if ( DWORD < 0 )
  {
    v10 = 629LL;
    goto LABEL_26;
  }
  if ( *a4 )
    goto LABEL_8;
  StringFromGUID2(a2, sz, 39);
  v16 = 0;
  DWORD = SHRegGetDWORD(a3, 0LL, sz, &v16);
  if ( DWORD >= 0 )
  {
    *a4 = v16 != 0;
LABEL_8:
    *a5 = 1;
    return 0LL;
  }
  if ( DWORD != -2147024894 )
  {
    v10 = 673LL;
    goto LABEL_26;
  }
  DWORD = NamespaceRestrictionHelper::EnsureManager(this);
  if ( DWORD < 0 )
  {
    v10 = 655LL;
    goto LABEL_26;
  }
  v17 = 0LL;
  v12 = *(_QWORD *)this;
  v13 = *(__int64 (__fastcall **)(__int64, const struct _GUID *, __int64 *))(**(_QWORD **)this + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  v14 = v13(v12, a2, &v17);
  DWORD = v14;
  if ( v14 >= 0 )
  {
    v14 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 88LL))(v17, v18);
    DWORD = v14;
    if ( v14 >= 0 )
    {
      if ( *(_QWORD *)&rguid.Data1 == *(_QWORD *)&GUID_NULL.Data1
        && *(_QWORD *)rguid.Data4 == *(_QWORD *)GUID_NULL.Data4
        || (v14 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(this, &rguid, a3, a4, a5),
            DWORD = v14,
            v14 >= 0) )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
        return 0LL;
      }
      v15 = 665LL;
    }
    else
    {
      v15 = 660LL;
    }
  }
  else
  {
    v15 = 657LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v14);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  return (unsigned int)DWORD;
}
