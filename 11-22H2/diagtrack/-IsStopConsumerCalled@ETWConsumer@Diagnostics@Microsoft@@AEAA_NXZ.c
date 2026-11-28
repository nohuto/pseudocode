/*
 * XREFs of ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180167FAC
 * Callers:
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800FE848 (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18028AC8C (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$29 @ 0x1803655E8 (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$29.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800380A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(Microsoft::Diagnostics::ETWConsumer *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx
  Microsoft::Diagnostics::ETWConsumer *v2; // rdi

  v1 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512);
  v2 = this;
  std::_Mutex_base::lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 512));
  LOBYTE(v2) = *((_BYTE *)v2 + 600);
  _Mtx_unlock(v1);
  return (char)v2;
}
