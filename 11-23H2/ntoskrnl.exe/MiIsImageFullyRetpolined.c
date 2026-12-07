/*
 * XREFs of MiIsImageFullyRetpolined
 * Callers:
 *     MiMarkKernelImageRetpolineBits
 *     MiUnloadSystemImage
 * Callees:
 *     MiSectionControlArea
 *     RtlIsImageFullyRetpolined
 */

__int64 __fastcall MiIsImageFullyRetpolined(__int64 a1)
{
  if ( *(_QWORD *)(a1 + 112) )
  {
    return (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(MiSectionControlArea(*(_QWORD *)(a1 + 112)) + 96) + 32LL) + 72LL) >> 5) & 1;
  }
  else
  {
    return RtlIsImageFullyRetpolined(*(void **)(a1 + 48));
  }
}
