/*
 * XREFs of UnlockVerifierSection
 * Callers:
 *     FxDestroy
 *     FxLibraryCommonUnregisterClient
 * Callees:
 *     WPP_IFR_SF_dq
 */

void __fastcall UnlockVerifierSection(_FX_DRIVER_GLOBALS *FxDriverGlobals)
{
  int _a1; // ebx

  if ( FxLibraryGlobals.VerifierSectionHandle )
  {
    _a1 = _InterlockedDecrement(&FxLibraryGlobals.VerifierSectionHandleRefCount);
    MmUnlockPagableImageSection(FxLibraryGlobals.VerifierSectionHandle);
    WPP_IFR_SF_dq(FxDriverGlobals, 4u, 0x11u, 0xCu, (_GUID *)WPP_globals_cpp_Traceguids, _a1, FxDriverGlobals);
  }
}
