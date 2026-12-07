/*
 * XREFs of ??1?$CDPANewMem@UUADR_ENTRY@CUADBLog@@@@QEAA@XZ
 * Callers:
 *     _CUADBLog::CUADBLog_::_1_::dtor$0
 * Callees:
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ
 */

BOOL __fastcall CDPANewMem<CUADBLog::UADR_ENTRY>::~CDPANewMem<CUADBLog::UADR_ENTRY>(struct _DPA **a1)
{
  BOOL result; // eax

  if ( *a1 )
  {
    return CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::Destroy(a1);
  }
  return result;
}
