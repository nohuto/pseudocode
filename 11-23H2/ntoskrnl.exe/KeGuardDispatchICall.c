/*
 * XREFs of KeGuardDispatchICall
 * Callers:
 *     FsRtlMdlReadCompleteDevEx
 *     KiDecodeMcaFault
 *     KiSwInterruptDispatch
 *     RtlpComputeEpilogueOffset
 *     sub_1403E8970
 *     sub_1403F4AA0
 *     sub_1403F4CBC
 *     sub_1403F4D18
 *     sub_1403F4D9C
 *     sub_1403F5CD0
 *     sub_140B0F7A8
 *     sub_140B11838
 *     sub_140B13020
 *     sub_140B141A0
 *     sub_140B14CB0
 *     sub_140B1A070
 *     sub_140B1B730
 *     sub_140B360C4
 * Callees:
 *     _guard_dispatch_icall_nop
 */

// attributes: thunk
__int64 __fastcall KeGuardDispatchICall()
{
  __int64 (*v0)(void); // rax

  return v0();
}
