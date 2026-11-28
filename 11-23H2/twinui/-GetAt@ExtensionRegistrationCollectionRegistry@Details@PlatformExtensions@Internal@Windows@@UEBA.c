/*
 * XREFs of ?GetAt@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJ_KAEAV?$unique_ptr@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801DF2C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18000FE10 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@VExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ @ 0x1801DE98C (--1-$unique_ptr@VExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@U-$d.c)
 *     ?Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x1801DF894 (-Initialize@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAU.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::GetAt(
        __int64 a1,
        DWORD a2,
        void (__fastcall ****a3)(_QWORD, __int64))
{
  unsigned __int32 v5; // eax
  _QWORD *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // r9
  __int64 v11; // rdx
  void (__fastcall ***v12)(_QWORD, __int64); // rcx
  DWORD cchName; // [rsp+40h] [rbp-138h] BYREF
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *v14; // [rsp+48h] [rbp-130h] BYREF
  WCHAR Name[128]; // [rsp+50h] [rbp-128h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  cchName = 128;
  v5 = RegEnumKeyExW(*(HKEY *)(a1 + 8), a2, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
  if ( v5 )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x141,
             (int)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
             (const char *)v5);
  v7 = operator new(0x118uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v7 )
  {
    v14 = 0LL;
    v9 = -2147024882;
    v10 = 2147942414LL;
    v11 = 323LL;
    goto LABEL_10;
  }
  *v7 = &Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::`vftable';
  v7[1] = 0LL;
  *((_BYTE *)v7 + 16) = 0;
  *((_DWORD *)v7 + 5) = 0;
  *((_WORD *)v7 + 12) = 0;
  memset_0((char *)v7 + 26, 0, 0xFEuLL);
  v14 = (Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *)v7;
  v8 = Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry::Initialize(
         (Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry *)v7,
         *(HKEY *)(a1 + 8),
         (const unsigned __int16 *)Name);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = (unsigned int)v8;
    v11 = 324LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (int)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      (const char *)v10);
    wistd::unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry>>::~unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationRegistry>>(&v14);
    return v9;
  }
  v12 = *a3;
  *a3 = (void (__fastcall ***)(_QWORD, __int64))v7;
  if ( v12 )
    (**v12)(v12, 1LL);
  return 0LL;
}
