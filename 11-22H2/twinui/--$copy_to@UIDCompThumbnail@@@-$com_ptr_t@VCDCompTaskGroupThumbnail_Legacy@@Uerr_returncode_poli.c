/*
 * XREFs of ??$copy_to@UIDCompThumbnail@@@?$com_ptr_t@VCDCompTaskGroupThumbnail_Legacy@@Uerr_returncode_policy@wil@@@wil@@QEBAJPEAPEAUIDCompThumbnail@@@Z @ 0x180208DE8
 * Callers:
 *     ?CDCompTaskGroupThumbnail_Legacy_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUIDCompThumbnailParent@@PEAUISwitchThumbnailDeviceManager@@PEAUISwitchThumbnailFactory@@PEAPEAU3@IPEAPEAUIDCompThumbnail@@@Z @ 0x18020AE08 (-CDCompTaskGroupThumbnail_Legacy_CreateInstance@@YAJPEBUtagSIZE@@AEBUtagRECT@@PEAUHWND__@@PEAUID.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F70 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$ImplementsMarker@VCDCompMultiWindowThumbnail@@@Details@23@UITaskGroupThumbnail@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18020B334 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U-$Implem_ea_18020B334.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::com_ptr_t<CDCompTaskGroupThumbnail_Legacy,wil::err_returncode_policy>::copy_to<IDCompThumbnail>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // r9
  __int64 v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r9
  int CanCastTo; // ebx
  _QWORD *v7; // r8

  v2 = *a1;
  *a2 = 0LL;
  if ( !v2 )
    return 0LL;
  if ( InlineIsEqualGUID(&GUID_47267895_a4f8_4012_9e98_087c619e7cfc, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *v4 = v5;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CDCompMultiWindowThumbnail>,ITaskGroupThumbnail>::CanCastTo(
                  v5,
                  v3);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)CanCastTo;
}
