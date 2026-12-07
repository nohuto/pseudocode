/*
 * XREFs of ?RemoveHwProtectedResource@CD2DContext@@IEAAXXZ
 * Callers:
 *     ?DestroyResource@CD3DResourceManager@@AEAAXPEAVCD3DResource@@@Z
 *     ?UnmanageResource@CD2DResourceManager@@IEAAXPEAVCD2DResource@@@Z
 * Callees:
 *     ?TempReenableHardwareProtection@CD2DContext@@IEAAXXZ
 *     McTemplateU0qq_EventWriteTransfer
 */

void __fastcall CD2DContext::RemoveHwProtectedResource(CD2DContext *this)
{
  int v1; // r8d

  v1 = *((_DWORD *)this + 108);
  *((_DWORD *)this + 108) = v1 - 1;
  if ( (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0qq_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_HW_PROTECTED_ENTITY_CHANGE,
      v1,
      v1 - 1);
  }
  if ( !*((_DWORD *)this + 108) )
  {
    CD2DContext::TempReenableHardwareProtection(this);
  }
}
