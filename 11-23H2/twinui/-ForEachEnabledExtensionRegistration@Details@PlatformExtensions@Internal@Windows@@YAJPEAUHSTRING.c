/*
 * XREFs of ?ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@AEBV?$function@$$A6AJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z@wistd@@@Z @ 0x1801DEFAC
 * Callers:
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_KPEBU_GUID@@@Z @ 0x1801E14A4 (-TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUH.c)
 *     ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@0PEAG_K@Z @ 0x1801E2BE0 (-TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHS.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$unique_ptr@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ @ 0x1801DE8E8 (--1-$unique_ptr@VExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@U-$default_d.c)
 *     ??1?$unique_ptr@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@QEAA@XZ @ 0x1801DE924 (--1-$unique_ptr@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@U-.c)
 *     ?GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAV?$unique_ptr@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801DF520 (-GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAU.c)
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ForEachEnabledExtensionRegistration(
        HSTRING a1,
        __int64 a2)
{
  int ExtensionRegistrationsForExtensionPoint; // eax
  unsigned int v4; // ebx
  __int64 (__fastcall ***v5)(_QWORD, __int64); // rbx
  int v6; // eax
  int v7; // edi
  __int64 v8; // rdi
  int v9; // eax
  int v10; // esi
  char v11; // al
  void (__fastcall ***v12)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // rcx
  __int64 v13; // rcx
  int v14; // eax
  void (__fastcall ***v16)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // rcx
  void (__fastcall ***v17)(__int64 (__fastcall ***)(_QWORD, __int64), __int64); // [rsp+30h] [rbp-30h] BYREF
  __int64 (__fastcall ***v18)(_QWORD, __int64); // [rsp+38h] [rbp-28h] BYREF
  unsigned __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  char *v20; // [rsp+48h] [rbp-18h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, __int64); // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  char v23; // [rsp+90h] [rbp+30h] BYREF
  char v24; // [rsp+98h] [rbp+38h] BYREF

  v18 = 0LL;
  ExtensionRegistrationsForExtensionPoint = Windows::Internal::PlatformExtensions::Details::GetExtensionRegistrationsForExtensionPoint(a1);
  v4 = ExtensionRegistrationsForExtensionPoint;
  if ( ExtensionRegistrationsForExtensionPoint < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x160,
      (int)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      (const char *)(unsigned int)ExtensionRegistrationsForExtensionPoint);
LABEL_24:
    wistd::unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection>>::~unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistrationCollection>>(&v18);
    return v4;
  }
  v5 = v18;
  v6 = (*v18)[1](v18, (__int64)&v19);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x163,
      (int)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      (const char *)(unsigned int)v6);
    v4 = v7;
    goto LABEL_24;
  }
  v8 = 0LL;
  if ( !v19 )
    return 0LL;
  while ( 1 )
  {
    v17 = 0LL;
    v9 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, __int64), __int64, void (__fastcall ****)(__int64 (__fastcall ***)(_QWORD, __int64), __int64)))(*v5)[2])(
           v5,
           v8,
           &v17);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x16D,
        (int)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
        (const char *)(unsigned int)v9);
      wistd::unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistration,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistration>>::~unique_ptr<Windows::Internal::PlatformExtensions::Details::ExtensionRegistration,wistd::default_delete<Windows::Internal::PlatformExtensions::Details::ExtensionRegistration>>((__int64 (__fastcall ****)(_QWORD, __int64))&v17);
LABEL_23:
      v4 = v10;
      goto LABEL_24;
    }
    v11 = ((__int64 (__fastcall *)(void (__fastcall ***)(__int64 (__fastcall ***)(_QWORD, __int64), __int64)))(*v17)[1])(v17);
    v12 = v17;
    if ( v11 )
    {
      v17 = 0LL;
      if ( v12 )
        goto LABEL_14;
      goto LABEL_15;
    }
    ((void (__fastcall *)(void (__fastcall ***)(__int64 (__fastcall ***)(_QWORD, __int64), __int64)))(*v17)[5])(v17);
    v13 = *(_QWORD *)(a2 + 112);
    v20 = &v24;
    v21 = (__int64 (__fastcall ***)(_QWORD, __int64))v17;
    v23 = 0;
    if ( !v13 )
      __fastfail(7u);
    v14 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, __int64), char *, char **))(*(_QWORD *)v13 + 32LL))(
            v13,
            &v21,
            &v23,
            &v20);
    v10 = v14;
    if ( v14 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x185,
        (int)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
        (const char *)(unsigned int)v14);
      v16 = v17;
      v17 = 0LL;
      if ( v16 )
        (**v16)((__int64 (__fastcall ***)(_QWORD, __int64))v16, 1LL);
      goto LABEL_23;
    }
    v12 = v17;
    v17 = 0LL;
    if ( !v24 )
      break;
    if ( v12 )
LABEL_14:
      (**v12)((__int64 (__fastcall ***)(_QWORD, __int64))v12, 1LL);
LABEL_15:
    if ( ++v8 >= v19 )
      return 0LL;
  }
  if ( v12 )
    (**v12)((__int64 (__fastcall ***)(_QWORD, __int64))v12, 1LL);
  return 0LL;
}
