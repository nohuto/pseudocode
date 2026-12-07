/*
 * XREFs of DirectComposition::Memory::Allocate_0
 * Callers:
 *     ?SetBufferProperty@CBaseExpressionMarshaler@DirectComposition@@UEAAJPEAVCApplicationChannel@2@IPEBX_KPEA_N@Z
 * Callees:
 *     ?AllocateQuota@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAX_K0I@Z
 */

PVOID __fastcall DirectComposition::Memory::Allocate_0(NSInstrumentation::CLeakTrackingAllocator *a1)
{
  return NSInstrumentation::CLeakTrackingAllocator::AllocateQuota(a1, 260LL, (SIZE_T)a1, 0x6D654344u);
}
