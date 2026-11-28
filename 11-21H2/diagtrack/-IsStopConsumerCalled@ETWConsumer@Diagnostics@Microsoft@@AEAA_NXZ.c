/*
 * XREFs of ?IsStopConsumerCalled@ETWConsumer@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800252D0
 * Callers:
 *     ?ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800240FC (-ProcessEtlLogFiles@ETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x18026AD0C (-ListenerThreadProc@ETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     _Microsoft::Diagnostics::ETWConsumer::ListenerThreadProc_::_1_::catch$36 @ 0x1803275BE (_Microsoft--Diagnostics--ETWConsumer--ListenerThreadProc_--_1_--catch$36.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

bool __fastcall Microsoft::Diagnostics::ETWConsumer::IsStopConsumerCalled(Microsoft::Diagnostics::ETWConsumer *this)
{
  struct _Mtx_internal_imp_t *v1; // rbx
  Microsoft::Diagnostics::ETWConsumer *v2; // rdi

  v1 = (Microsoft::Diagnostics::ETWConsumer *)((char *)this + 520);
  v2 = this;
  std::_Mutex_base::lock((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 520));
  LOBYTE(v2) = *((_BYTE *)v2 + 608);
  _Mtx_unlock(v1);
  return (char)v2;
}
