/*
 * XREFs of ViThunkReplaceAllSharedExports
 * Callers:
 *     VfThunkApplyThunksCurrentSession
 * Callees:
 *     RtlNumberOfClearBits
 *     ViThunkReplaceSharedExports
 */

void __fastcall ViThunkReplaceAllSharedExports(ULONG_PTR **a1)
{
  ULONG v2; // eax
  ULONG v3; // eax
  ULONG v4; // eax

  v2 = RtlNumberOfClearBits(&VfPoolThunksBitMapHeader);
  ViThunkReplaceSharedExports(a1[4], v2);
  if ( !KernelVerifier )
  {
    v3 = RtlNumberOfClearBits(&VfRegularThunksBitMapHeader);
    ViThunkReplaceSharedExports(a1[3], v3);
    v4 = RtlNumberOfClearBits(&VfDifThunksBitMapHeader);
    ViThunkReplaceSharedExports(a1[5], v4);
  }
}
