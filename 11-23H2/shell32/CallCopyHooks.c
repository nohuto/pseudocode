/*
 * XREFs of CallCopyHooks @ 0x1802C1810
 * Callers:
 *     CallFileCopyHook @ 0x1802C2300 (CallFileCopyHook.c)
 *     SHELL32_CallFileCopyHooks @ 0x18038A420 (SHELL32_CallFileCopyHooks.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DPA_Destroy @ 0x18008335C (DPA_Destroy.c)
 *     DPA_GetPtr @ 0x1800D377C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     CreateCopyHooks @ 0x1802C1CF4 (CreateCopyHooks.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileCopyHook@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802C21AC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileCopyHook@@@details@wil@@QEAAX_NW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CallCopyHooks(
        volatile signed __int64 *a1,
        const WCHAR *a2,
        __int64 a3,
        unsigned int a4,
        unsigned __int16 a5,
        const WCHAR *pwszSrc,
        int a7,
        const WCHAR *a8,
        int a9)
{
  int *CopyHooks; // rax
  struct _DPA *v11; // rbx
  INT_PTR v13; // rdi
  __int64 v14; // r14
  PVOID Ptr; // rax
  unsigned int v16; // ecx
  int i; // ebx
  int (__fastcall ***v18)(PVOID, GUID *, __int64 *); // rdi
  __int64 v19; // rdx
  int (__fastcall *v20)(PVOID, GUID *, __int64 *); // r14
  __int64 v21; // rcx
  CHAR *v22; // rdi
  CHAR *v23; // r14
  unsigned int v24; // edi
  __int64 v27; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v28; // [rsp+68h] [rbp-98h] BYREF
  int v29; // [rsp+70h] [rbp-90h] BYREF
  __int64 v30; // [rsp+78h] [rbp-88h] BYREF
  CHAR pszDst[272]; // [rsp+80h] [rbp-80h] BYREF
  CHAR v32[272]; // [rsp+190h] [rbp+90h] BYREF

  if ( !*a1 )
  {
    CopyHooks = (int *)CreateCopyHooks(a2);
    v11 = (struct _DPA *)CopyHooks;
    if ( !CopyHooks )
      return 6LL;
    if ( _InterlockedCompareExchange64(a1, (signed __int64)CopyHooks, 0LL) )
    {
      if ( *CopyHooks > 0 )
      {
        v13 = 0LL;
        v14 = (unsigned int)*CopyHooks;
        do
        {
          Ptr = DPA_GetPtr(v11, v13);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
          ++v13;
          --v14;
        }
        while ( v14 );
      }
      DPA_Destroy(v11);
    }
  }
  v16 = 6;
  v29 = 6;
  for ( i = **(_DWORD **)a1 - 1; ; --i )
  {
    if ( i < 0 )
      return v16;
    v18 = (int (__fastcall ***)(PVOID, GUID *, __int64 *))DPA_GetPtr(*(HDPA *)a1, i);
    v30 = 0LL;
    LOBYTE(v19) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileCopyHook>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_CloudFileCopyHook>::GetImpl'::`2'::impl,
      v19,
      0LL);
    v20 = **v18;
    v21 = v30;
    v30 = 0LL;
    if ( v21 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
    if ( v20(v18, &GUID_7bf992a9_af7a_4dba_b2e5_4d080b1ecbc6, &v30) < 0 )
    {
      if ( (**v18)(v18, &GUID_000214fc_0000_0000_c000_000000000046, &v27) < 0 )
      {
        if ( (**v18)(v18, &GUID_000214ef_0000_0000_c000_000000000046, &v28) >= 0 )
        {
          v22 = 0LL;
          v23 = 0LL;
          if ( pwszSrc )
          {
            SHUnicodeToAnsi(pwszSrc, pszDst, 260);
            v22 = pszDst;
          }
          if ( a8 )
          {
            SHUnicodeToAnsi(a8, v32, 260);
            v23 = v32;
          }
          v29 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, CHAR *, int, CHAR *, int))(*(_QWORD *)v28 + 24LL))(
                  v28,
                  a3,
                  a4,
                  a5,
                  v22,
                  a7,
                  v23,
                  a9);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
        }
      }
      else
      {
        v29 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const WCHAR *, int, const WCHAR *, int))(*(_QWORD *)v27 + 24LL))(
                v27,
                a3,
                a4,
                a5,
                pwszSrc,
                a7,
                a8,
                a9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
    }
    else
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const WCHAR *, int, const WCHAR *, int, int *))(*(_QWORD *)v30 + 24LL))(
        v30,
        a3,
        a4,
        a5,
        pwszSrc,
        a7,
        a8,
        a9,
        &v29);
    }
    v24 = v29;
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v30);
    if ( v24 != 6 )
      break;
    v16 = v29;
    if ( v29 != 6 )
      return v16;
  }
  return v24;
}
