/*
 * XREFs of ?GetTriggerBufferMaxSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1801685F0
 * Callers:
 *     ?ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180051400 (-ThrottleNoisiestProducerAtTriggerBuffer@TriggerBufferMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800435A0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferMaxSize(
        Microsoft::Diagnostics::TriggerBuffer *this)
{
  struct _Mtx_internal_imp_t *v1; // rdi
  __int64 v3; // rbx

  v1 = (Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48);
  std::_Mutex_base::lock((Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48));
  v3 = *((_QWORD *)this + 5);
  _Mtx_unlock(v1);
  return v3;
}
