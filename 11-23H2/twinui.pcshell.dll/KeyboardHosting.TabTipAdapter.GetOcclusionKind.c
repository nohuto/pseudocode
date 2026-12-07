/*
 * XREFs of ?GetOcclusionKind@TabTipAdapter@KeyboardHosting@@QEAA?AW4CoreInputViewOcclusionKind@Core@ViewManagement@UI@Windows@@I@Z
 * Callers:
 *     ?GetOcclusionsVectorView@TabTipAdapter@KeyboardHosting@@AEAAJIAEBUtagRECT@@AEAV?$ComPtr@U?$IVectorView@PEAVCoreInputViewOcclusion@Core@ViewManagement@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z
 *     ?NotifyOcclusionToCoreInputViewManager@TabTipAdapter@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall KeyboardHosting::TabTipAdapter::GetOcclusionKind(__int64 a1, __int64 a2)
{
  unsigned int v3; // [rsp+30h] [rbp+8h] BYREF

  (*(void (__fastcall **)(_QWORD, __int64, unsigned int *))(**(_QWORD **)(a1 + 128) + 272LL))(
    *(_QWORD *)(a1 + 128),
    a2,
    &v3);
  return v3;
}
