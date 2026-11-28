/*
 * XREFs of ?DVCompareAllFields@@YAHPEBUtagITEMKEY@@0_J@Z @ 0x18057A264
 * Callers:
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z @ 0x18058059C (-_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z @ 0x180579DFC (-CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DVCompareAllFields(
        const struct tagITEMKEY *a1,
        const struct tagITEMKEY *a2,
        struct IShellFolder **a3)
{
  unsigned int v5; // edi
  const struct _ITEMIDLIST_RELATIVE *v6; // rbx
  const struct _ITEMIDLIST_RELATIVE *v7; // rax
  int v8; // eax
  __int64 v10; // [rsp+40h] [rbp-38h] BYREF
  __int64 v11; // [rsp+48h] [rbp-30h] BYREF

  v5 = 0;
  v10 = 0LL;
  ((void (__fastcall *)(struct IShellFolder *, const struct tagITEMKEY *, struct IShellFolder *, _QWORD, GUID *, __int64 *))a3[1]->lpVtbl->CreateViewObject)(
    a3[1],
    a1,
    *a3,
    0LL,
    &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
    &v10);
  v11 = 0LL;
  ((void (__fastcall *)(struct IShellFolder *, const struct tagITEMKEY *, struct IShellFolder *, _QWORD, GUID *, __int64 *))a3[2]->lpVtbl->CreateViewObject)(
    a3[2],
    a2,
    *a3,
    0LL,
    &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
    &v11);
  if ( v10 && v11 )
  {
    v6 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
    v7 = (const struct _ITEMIDLIST_RELATIVE *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v10 + 24LL))(v10);
    v8 = CompareIDsFallback(*a3, 0x80000000, v7, v6);
    if ( v8 < 0 )
      v8 = -1;
    else
      v8 = (__int16)v8;
    v5 = v8;
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v11);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v10);
  return v5;
}
