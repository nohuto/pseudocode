/*
 * XREFs of ??_M@YAXPEAX_K1P6AX0@Z@Z
 * Callers:
 *     ??1?$CRealTimeSafeList@VCConnectionNode@@V?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@@@QEAA@XZ
 *     ??1?$CRealTimeSafeStruct@VCProcessingData@@$00@@QEAA@XZ
 *     ??_E?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAPEAXI@Z
 *     _CAudioProcessor::CAudioProcessor_::_1_::dtor$8
 *     _CRealTimeSafeList_CConnectionNode_ATLRT::CAtlList_CConnectionNode___CConnectionNodeTraits___::CRealTimeSafeList_CConnectionNode_ATLRT::CAtlList_CConnectionNode___CConnectionNodeTraits____::_1_::dtor$0
 * Callees:
 *     ?__ArrayUnwind@@YAXPEAX_K1P6AX0@Z@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall `eh vector destructor iterator'(char *a1, __int64 a2, __int64 a3, void (*a4)(void *))
{
  __int64 v4; // rbx
  char *i; // rdi

  v4 = a3;
  for ( i = &a1[a3 * a2]; v4--; _guard_xfg_dispatch_icall_fptr((__int64)i, (__int64)_guard_xfg_dispatch_icall_fptr) )
  {
    i -= a2;
  }
}
