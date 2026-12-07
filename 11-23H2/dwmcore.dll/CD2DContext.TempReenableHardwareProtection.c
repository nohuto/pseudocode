/*
 * XREFs of ?TempReenableHardwareProtection@CD2DContext@@IEAAXXZ
 * Callers:
 *     ?RemoveHwProtectedResource@CD2DContext@@IEAAXXZ
 * Callees:
 *     ?IsHardwareProtectionDisabled@CD2DContext@@QEBA_NXZ
 *     McTemplateU0q_EventWriteTransfer
 */

void __fastcall CD2DContext::TempReenableHardwareProtection(CD2DContext *this)
{
  CD2DContext *v1; // rcx
  char IsHardwareProtectionDisabled; // al
  char v3; // dl

  CD2DContext::IsHardwareProtectionDisabled(this);
  *((_BYTE *)v1 + 436) = 0;
  IsHardwareProtectionDisabled = CD2DContext::IsHardwareProtectionDisabled(v1);
  if ( v3 != IsHardwareProtectionDisabled && (Microsoft_Windows_Dwm_CoreEnableBits & 0x10) != 0 )
  {
    McTemplateU0q_EventWriteTransfer(
      &Microsoft_Windows_Dwm_Core_Provider_Context,
      &EVTDESC_ETWGUID_HW_PROTECTION_TEMPDISABLE,
      0LL);
  }
}
