/*
 * XREFs of ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x18001AA6C
 * Callers:
 *     ?SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x180014E30 (-SetPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800175F4 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180017FA8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x18001C558 (-UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall ARI::Allocate<unsigned short>(unsigned __int64 a1)
{
  if ( is_mul_ok(a1, 2uLL) )
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, (a1 * (unsigned __int128)2uLL) >> 64, 2 * a1);
  else
    return 0LL;
}
