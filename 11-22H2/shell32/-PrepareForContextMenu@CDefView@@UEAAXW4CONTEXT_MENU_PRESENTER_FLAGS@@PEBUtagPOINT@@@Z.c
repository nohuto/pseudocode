/*
 * XREFs of ?PrepareForContextMenu@CDefView@@UEAAXW4CONTEXT_MENU_PRESENTER_FLAGS@@PEBUtagPOINT@@@Z @ 0x180373C80
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800824D8 (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180082C44 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     SHRestricted @ 0x1800B9D10 (SHRestricted.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800C3610 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ @ 0x180117CA4 (--1-$tip_test@U_tip_PreviewPaneTest@PreviewPaneTip@@@tip@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0?$test_watcher@U_tip_ContextMenuSelectionTest@@@tip@@IEAA@AEAV?$shared_ptr@V?$test_merged_data@U_tip_ContextMenuSelectionTest@@@details@tip@@@std@@@Z @ 0x180367DB8 (--0-$test_watcher@U_tip_ContextMenuSelectionTest@@@tip@@IEAA@AEAV-$shared_ptr@V-$test_merged_dat.c)
 *     ?start@?$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA?AU_GUID@@XZ @ 0x18038623C (-start@-$tip_test@U_tip_ContextMenuCreationTest@@@tip@@QEAA-AU_GUID@@XZ.c)
 */

DWORD __fastcall CDefView::PrepareForContextMenu(__int64 a1, DWORD a2, POINT *a3)
{
  __int64 *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  std::_Ref_count_base *v10; // rcx
  bool v11; // zf
  DWORD result; // eax
  __int64 v13; // rcx
  std::_Ref_count_base *v14[2]; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v15[8]; // [rsp+40h] [rbp-29h] BYREF
  _BYTE v16[24]; // [rsp+48h] [rbp-21h] BYREF
  int v17; // [rsp+60h] [rbp-9h]
  __int64 v18; // [rsp+70h] [rbp+7h] BYREF
  std::_Ref_count_base *v19; // [rsp+78h] [rbp+Fh]
  _BYTE v20[16]; // [rsp+80h] [rbp+17h] BYREF
  tagRECT Rect; // [rsp+90h] [rbp+27h] BYREF

  *(_OWORD *)v14 = 0LL;
  tip::tip_test<_tip_ContextMenuCreationTest>::start(v14, v20);
  tip::test_watcher<_tip_ContextMenuSelectionTest>::test_watcher<_tip_ContextMenuSelectionTest>(
    (struct wil::details::IFailureCallback *)v15,
    v14);
  tip::tip_test<PreviewPaneTip::_tip_PreviewPaneTest>::~tip_test<PreviewPaneTip::_tip_PreviewPaneTest>((__int64)v14);
  v6 = std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v14, &v18);
  v7 = *v6;
  *v6 = *(_QWORD *)(a1 + 1088);
  v8 = *(_QWORD *)(a1 + 1096);
  *(_QWORD *)(a1 + 1088) = v7;
  v9 = v6[1];
  v6[1] = v8;
  v10 = v14[1];
  *(_QWORD *)(a1 + 1096) = v9;
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  if ( v19 )
    std::_Ref_count_base::_Decref(v19);
  if ( v17 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v16);
  LODWORD(v14[0]) = a2;
  BYTE4(v14[0]) = 1;
  v11 = (*(_BYTE *)(a1 + 424) & 0xC0) == 0;
  result = a2;
  *(std::_Ref_count_base **)(a1 + 668) = v14[0];
  if ( v11 )
  {
    result = SHRestricted(REST_NOVIEWCONTEXTMENU);
    if ( !result
      && ((*(_DWORD *)(a1 + 424) & 0x10000000) == 0 || (result = SHRestricted(REST_NODESKTOP)) == 0)
      && ((a2 & 0xE) == 0
       || (result = GetWindowRect(*(HWND *)(a1 + 264), &Rect)) != 0 && (result = PtInRect(&Rect, *a3)) != 0) )
    {
      v13 = *(_QWORD *)(a1 + 824);
      if ( v13 )
      {
        if ( (a2 & 0xE) != 0 )
        {
          *(_DWORD *)(a1 + 424) |= 0x100u;
          result = (*(__int64 (__fastcall **)(__int64, _QWORD, POINT *, __int64, __int64))(*(_QWORD *)v13 + 112LL))(
                     v13,
                     0LL,
                     a3,
                     2LL,
                     a1 + 312);
        }
      }
      *(_DWORD *)(a1 + 424) |= 0x80u;
    }
  }
  return result;
}
