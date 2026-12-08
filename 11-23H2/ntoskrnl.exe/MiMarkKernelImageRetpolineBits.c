/*
 * XREFs of MiMarkKernelImageRetpolineBits
 * Callers:
 *     MiUnloadSystemImage
 *     MmLoadSystemImageEx
 * Callees:
 *     MiIsImageFullyRetpolined
 *     MiIsRetpolineEnabled
 *     MiMarkRetpolineBits
 */

__int64 __fastcall MiMarkKernelImageRetpolineBits(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rcx

  if ( MiIsRetpolineEnabled() && (!v2 || (unsigned int)MiIsImageFullyRetpolined(v3)) )
  {
    return MiMarkRetpolineBits(*(_QWORD *)(a1 + 48));
  }
  else
  {
    return 0LL;
  }
}
