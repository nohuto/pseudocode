/*
 * XREFs of ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 * Callers:
 *     ??0CAutoBatcher@CDCompAbstractThumbnail@@QEAA@PEAV1@@Z
 *     ?RecreateDesktopThumbnail@FacadeWindow@@AEAAJXZ
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rcx

  *a1 = *a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(a1);
  a1[1] = 0LL;
  if ( *a1 )
  {
    (*(void (__fastcall **)(__int64, GUID *))(*(_QWORD *)*a1 + 24LL))(*a1, &GUID_NULL);
  }
  v3 = a1[1];
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  }
  return a1;
}
