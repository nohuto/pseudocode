/*
 * XREFs of CallCopyHooks @ 0x180081DDC
 * Callers:
 *     SHELL32_CallFileCopyHooks @ 0x1800E4CB0 (SHELL32_CallFileCopyHooks.c)
 *     CallFileCopyHook @ 0x18027CAC0 (CallFileCopyHook.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     CreateCopyHooks @ 0x180081BB8 (CreateCopyHooks.c)
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileCopyHook@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180117C5C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_CloudFileCopyHook@@@details@wil@@QEAAX_NW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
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
  struct _DPA *CopyHooks; // rax
  struct _DPA *v11; // rbx
  unsigned int v12; // ebx
  int i; // edi
  int (__fastcall ***v14)(PVOID, GUID *, __int64 *); // rbx
  __int64 v15; // rdx
  int (__fastcall *v16)(PVOID, GUID *, __int64 *); // r14
  __int64 v17; // rcx
  INT_PTR v19; // rdi
  __int64 v20; // r14
  PVOID Ptr; // rax
  CHAR *v22; // rbx
  CHAR *v23; // r14
  __int64 v26; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+68h] [rbp-98h] BYREF
  int v28; // [rsp+70h] [rbp-90h] BYREF
  __int64 v29; // [rsp+78h] [rbp-88h] BYREF
  CHAR pszDst[272]; // [rsp+80h] [rbp-80h] BYREF
  CHAR v31[272]; // [rsp+190h] [rbp+90h] BYREF

  if ( !*a1 )
  {
    CopyHooks = CreateCopyHooks(a2);
    v11 = CopyHooks;
    if ( !CopyHooks )
      return 6LL;
    if ( _InterlockedCompareExchange64(a1, (signed __int64)CopyHooks, 0LL) )
    {
      if ( *(int *)CopyHooks > 0 )
      {
        v19 = 0LL;
        v20 = *(unsigned int *)CopyHooks;
        do
        {
          Ptr = DPA_GetPtr(v11, v19);
          (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
          ++v19;
          --v20;
        }
        while ( v20 );
      }
      DPA_Destroy(v11);
    }
  }
  v12 = 6;
  v28 = 6;
  for ( i = **(_DWORD **)a1 - 1; i >= 0; --i )
  {
    v14 = (int (__fastcall ***)(PVOID, GUID *, __int64 *))DPA_GetPtr(*(HDPA *)a1, i);
    v29 = 0LL;
    LOBYTE(v15) = 1;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_CloudFileCopyHook>::ReportUsage(
      &`wil::Feature<__WilFeatureTraits_Feature_CloudFileCopyHook>::GetImpl'::`2'::impl,
      v15,
      0LL);
    v16 = **v14;
    v17 = v29;
    v29 = 0LL;
    if ( v17 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    if ( v16(v14, &GUID_7bf992a9_af7a_4dba_b2e5_4d080b1ecbc6, &v29) >= 0 )
    {
      (*(void (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const WCHAR *, int, const WCHAR *, int, int *))(*(_QWORD *)v29 + 24LL))(
        v29,
        a3,
        a4,
        a5,
        pwszSrc,
        a7,
        a8,
        a9,
        &v28);
    }
    else if ( (**v14)(v14, &GUID_000214fc_0000_0000_c000_000000000046, &v26) < 0 )
    {
      if ( (**v14)(v14, &GUID_000214ef_0000_0000_c000_000000000046, &v27) >= 0 )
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
          SHUnicodeToAnsi(a8, v31, 260);
          v23 = v31;
        }
        v28 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, CHAR *, int, CHAR *, int))(*(_QWORD *)v27 + 24LL))(
                v27,
                a3,
                a4,
                a5,
                v22,
                a7,
                v23,
                a9);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
    }
    else
    {
      v28 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, const WCHAR *, int, const WCHAR *, int))(*(_QWORD *)v26 + 24LL))(
              v26,
              a3,
              a4,
              a5,
              pwszSrc,
              a7,
              a8,
              a9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
    }
    v12 = v28;
    if ( v28 != 6 )
    {
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v29);
      return v12;
    }
    if ( v29 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v29 + 16LL))(v29);
      v12 = v28;
    }
    if ( v12 != 6 )
      return v12;
  }
  return v12;
}
