/*
 * XREFs of ?CreateInstance@?$CComTaskThread@VCCscUiComTaskContext@@@@SAJPEAVCCscUiComTaskContext@@PEAPEAV1@@Z
 * Callers:
 *     ?_Initialize@CCscWorkOfflineTaskDialog@@AEAAJXZ
 *     ?CscTransitionItemsOffline@@YAJPEAUHWND__@@PEAUIShellItemArray@@PEAH@Z
 *     ?CscTransitionItemsOnline@@YAJPEAUHWND__@@PEAUIShellItemArray@@@Z
 * Callees:
 *     ??0?$CComTaskThread@VCCscUiComTaskContext@@@@AEAA@PEAVCCscUiComTaskContext@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CComTaskThread<CCscUiComTaskContext>::CreateInstance(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
  {
    v5 = CComTaskThread<CCscUiComTaskContext>::CComTaskThread<CCscUiComTaskContext>((__int64)v4, a1);
  }
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
