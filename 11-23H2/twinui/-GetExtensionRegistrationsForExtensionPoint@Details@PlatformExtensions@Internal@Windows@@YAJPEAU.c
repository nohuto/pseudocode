/*
 * XREFs of ?GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAV?$unique_ptr@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801DF520
 * Callers:
 *     ?ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@AEBV?$function@$$A6AJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z@wistd@@@Z @ 0x1801DEFAC (-ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@VExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ @ 0x1801DE960 (--1-$unique_ptr@VExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Win.c)
 *     ?Initialize@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x1801DF7A0 (-Initialize@ExtensionRegistrationCollectionRegistry@Details@PlatformExtensions@Internal@Windows@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Windows::Internal::PlatformExtensions::Details::GetExtensionRegistrationsForExtensionPoint(
        HSTRING a1,
        Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry **a2)
{
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *v4; // rcx
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *v5; // rdi
  int v6; // eax
  unsigned int v7; // esi
  __int64 v8; // r9
  __int64 v9; // rdx
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *v10; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *v13; // [rsp+38h] [rbp+10h] BYREF

  v4 = *a2;
  *a2 = 0LL;
  if ( v4 )
    (**(void (__fastcall ***)(Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *, __int64))v4)(
      v4,
      1LL);
  v5 = (Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *)operator new(
                                                                                                    0x10uLL,
                                                                                                    (const struct std::nothrow_t *)&std::nothrow);
  if ( !v5 )
  {
    v13 = 0LL;
    v7 = -2147024882;
    v8 = 2147942414LL;
    v9 = 341LL;
    goto LABEL_10;
  }
  *(_QWORD *)v5 = &Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::`vftable';
  *((_QWORD *)v5 + 1) = 0LL;
  v13 = v5;
  v6 = Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry::Initialize(v5, a1);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 342LL;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      (const char *)v8);
    wistd::unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry>>::~unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry>>(&v13);
    return v7;
  }
  v10 = *a2;
  *a2 = v5;
  if ( v10 )
    (**(void (__fastcall ***)(Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollectionRegistry *, __int64))v10)(
      v10,
      1LL);
  return 0LL;
}
