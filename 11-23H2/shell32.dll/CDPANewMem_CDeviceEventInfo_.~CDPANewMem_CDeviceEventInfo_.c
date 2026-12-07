/*
 * XREFs of ??1?$CDPANewMem@VCDeviceEventInfo@@@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__CDeviceEventHandler::s_dpaDeviceInterfaceEvents__
 * Callees:
 *     ?Destroy@?$CDPA_Base@VCDeviceEventInfo@@VCTContainer_PolicyNewMem@@@@QEAAHXZ
 */

BOOL __fastcall CDPANewMem<CDeviceEventInfo>::~CDPANewMem<CDeviceEventInfo>(struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
  {
    return CDPA_Base<CDeviceEventInfo,CTContainer_PolicyNewMem>::Destroy(a1);
  }
  return result;
}
