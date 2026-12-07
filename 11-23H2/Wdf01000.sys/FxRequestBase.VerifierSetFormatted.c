/*
 * XREFs of ?VerifierSetFormatted@FxRequestBase@@QEAAXXZ
 * Callers:
 *     ?FormatInternalIoctlOthersRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@KPEAUFxRequestBuffer@@@Z
 *     ?FormatIoctlRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@KEPEAUFxRequestBuffer@@1PEAVFxFileObject@@@Z
 *     ?FormatIoRequest@FxIoTarget@@QEAAJPEAVFxRequestBase@@EPEAUFxRequestBuffer@@PEA_JPEAVFxFileObject@@@Z
 *     ?FxFormatUsbRequest@@YAXPEAVFxRequestBase@@PEAU_URB@@W4_FX_URB_TYPE@@PEAUUSBD_HANDLE__@@@Z
 *     ?InitDevice@FxUsbDevice@@QEAAJK@Z
 *     imp_WdfRequestFormatRequestUsingCurrentType
 *     imp_WdfRequestWdmFormatUsingStackLocation
 * Callees:
 *     ?SetVerifierFlags@FxRequestBase@@QEAAXF@Z
 */

void __fastcall FxRequestBase::VerifierSetFormatted(FxRequestBase *this, __int64 a2, unsigned __int8 a3)
{
  _FX_DRIVER_GLOBALS *m_Globals; // rax

  m_Globals = this->m_Globals;
  if ( m_Globals->FxVerifierOn )
  {
    if ( m_Globals->FxVerifierIO )
    {
      FxRequestBase::SetVerifierFlags(this, 128, a3);
    }
  }
}
