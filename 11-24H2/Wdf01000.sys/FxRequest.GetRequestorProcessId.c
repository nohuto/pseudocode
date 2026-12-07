/*
 * XREFs of ?GetRequestorProcessId@FxRequest@@QEAAKXZ
 * Callers:
 *     imp_WdfRequestGetRequestorProcessId
 * Callees:
 *     ?FxVerifierDbgBreakPoint@@YAXPEAU_FX_DRIVER_GLOBALS@@@Z
 *     ?GetIrp@FxRequest@@QEAAJPEAPEAU_IRP@@@Z
 *     WPP_IFR_SF_qd
 */

ULONG __fastcall FxRequest::GetRequestorProcessId(FxRequest *this, __int64 a2, unsigned __int8 a3)
{
  int _a2; // eax
  unsigned __int16 m_ObjectSize; // dx
  _FX_DRIVER_GLOBALS **p_m_Globals; // rbx
  _FX_DRIVER_GLOBALS *m_Globals; // rcx
  const void *_a1; // rdi
  _IRP *irp; // [rsp+58h] [rbp+10h] BYREF

  irp = 0LL;
  _a2 = FxRequest::GetIrp(this, &irp, a3);
  if ( _a2 >= 0 )
  {
    return IoGetRequestorProcessId(irp);
  }
  m_ObjectSize = this->m_ObjectSize;
  p_m_Globals = &this->m_Globals;
  m_Globals = this->m_Globals;
  _a1 = (const void *)((unsigned __int64)this ^ 0xFFFFFFFFFFFFFFF8uLL);
  if ( !m_ObjectSize )
  {
    _a1 = 0LL;
  }
  WPP_IFR_SF_qd(m_Globals, 2u, 0x10u, 0x24u, (_GUID *)WPP_FxRequestKm_cpp_Traceguids, _a1, _a2);
  FxVerifierDbgBreakPoint(*p_m_Globals);
  return 0;
}
