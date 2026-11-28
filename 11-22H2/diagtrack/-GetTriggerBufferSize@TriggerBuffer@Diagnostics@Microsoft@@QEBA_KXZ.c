/*
 * XREFs of ?GetTriggerBufferSize@TriggerBuffer@Diagnostics@Microsoft@@QEBA_KXZ @ 0x1800B0258
 * Callers:
 *     ?DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ @ 0x18015FB80 (-DrainEventsOnShutdown@MatchEngine@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::TriggerBuffer::GetTriggerBufferSize(
        Microsoft::Diagnostics::TriggerBuffer *this)
{
  struct _Mtx_internal_imp_t *v1; // rdi
  int v3; // eax
  __int64 v4; // rbx

  v1 = (Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48);
  v3 = _Mtx_lock((Microsoft::Diagnostics::TriggerBuffer *)((char *)this + 48));
  if ( v3 )
  {
    std::_Throw_C_error(v3);
    __debugbreak();
    JUMPOUT(0x1800B02ADLL);
  }
  v4 = *((_QWORD *)this + 4);
  _Mtx_unlock(v1);
  return v4;
}
