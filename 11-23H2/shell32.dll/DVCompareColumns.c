/*
 * XREFs of ?DVCompareColumns@@YAHPEBUtagITEMKEY@@0_J@Z
 * Callers:
 *     ?_IncrFillEnumToView@CEnumTask@@AEAAXPEAUIShellFolder2@@PEAV?$CDSA@UtagITEMKEY@@@@1H@Z
 *     ?_MergeEnumToView@CEnumTask@@AEAAJHPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@12@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?CompareIDsDirection@@YAHPEAUIShellFolder@@IPEFBU_ITEMIDLIST_RELATIVE@@1IH@Z
 *     ?CompareIDsFallback@@YAJPEAUIShellFolder@@_JPEFBU_ITEMIDLIST_RELATIVE@@2I@Z
 *     ?CompareVariantsDirection@@YAHPEAUIShellFolder2@@PEAUIItemStore@@1PEBUtagITEMKEY@@2PEFBU_ITEMID_CHILD@@3AEBU_tagpropertykey@@HPEAUIViewStateInfo@@H@Z
 *     ?DVCompareFolderness@@YAHPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@1@Z
 *     ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall DVCompareColumns(void *p1, void *p2, LPARAM lParam)
{
  __int64 v7; // [rsp+68h] [rbp-21h] BYREF
  __int64 v8; // [rsp+70h] [rbp-19h] BYREF

  if ( (int)QueryShouldContinue(*(struct IQueryContinue **)(lParam + 32)) >= 0 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(_QWORD, void *, _QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)(lParam + 8) + 64LL))(
      *(_QWORD *)(lParam + 8),
      p1,
      *(_QWORD *)lParam,
      0LL,
      &GUID_c412bf5b_91ea_4904_b34a_855504fbbf0b,
      &v8);
    v7 = 0LL;
    (*(void (__fastcall **)(_QWORD, void *, _QWORD, _QWORD))(**(_QWORD **)(lParam + 16) + 64LL))(
      *(_QWORD *)(lParam + 16),
      p2,
      *(_QWORD *)lParam,
      0LL);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v7);
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v8);
  }
  return 0LL;
}
