/*
 * XREFs of MiIsPfn
 * Callers:
 *     MiConvertHiberPhasePte
 *     MiIsExtentDangling
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfPhysicalSection
 *     MiMarkHiberNotCachedPte
 *     MiMarkNonPagedHiberPhasePte
 *     MiReplaceRotateWithDemandZero
 *     MiRotateToFrameBuffer
 *     MiRotateToFrameBufferNoCopy
 *     MiTradePage
 *     MmAreMdlPagesLocked
 *     MmCheckMapIoSpace
 *     MmCheckMdlPages
 *     MmQueryPfnList
 *     MmRelocatePfnList
 * Callees:
 *     <none>
 */

__int64 __fastcall MiIsPfn(unsigned __int64 a1)
{
  if ( a1 > qword_140C65C60 )
  {
    return 0LL;
  }
  else
  {
    return (*(_QWORD *)(48 * a1 - 0x21FFFFFFFFD8LL) >> 54) & 1LL;
  }
}
