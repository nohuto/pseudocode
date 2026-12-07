/*
 * XREFs of memcmp_0
 * Callers:
 *     ?ApplyColorizationParameters@CDesktopManager@@QEAA_NPEAVCGlassColorizationParameters@@@Z
 *     ?Compare@UsageIndexProperty@details_abi@wil@@QEBAHPEAX_K@Z
 *     ?CreateTextLayout@CDWriteText@@AEAAJXZ
 *     ?HrWicPfToMil@@YAJAEBU_GUID@@PEAW4Enum@MilPixelFormat@@@Z
 *     ?IsEquivalentTo@CDWMDisplay@@QEBA_NPEBV1@@Z
 *     ?LowerBound@RawUsageIndex@details_abi@wil@@AEAAPEAEPEAE_KPEAX1@Z
 *     ?OnSetColorEffect@CMagnifier@@QEAAJAEBUMilColorTransform@@@Z
 *     ?SetColorTransform@CVisual@@QEAAJAEBUMilColorTransform@@@Z
 *     ?SetFont@CDWriteText@@UEAAXAEBUtagLOGFONTW@@@Z
 * Callees:
 *     <none>
 */

// attributes: thunk
int __cdecl memcmp_0(const void *Buf1, const void *Buf2, size_t Size)
{
  return memcmp(Buf1, Buf2, Size);
}
