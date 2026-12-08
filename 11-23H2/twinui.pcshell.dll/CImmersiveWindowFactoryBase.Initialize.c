/*
 * XREFs of ?Initialize@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveWindowFactoryBase::Initialize(
        void **this,
        struct IImmersiveMonitor *a2,
        const unsigned __int16 *a3)
{
  __int64 v3; // r9
  __int64 result; // rax
  __int64 v7; // [rsp+20h] [rbp-18h]

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a3[v3] );
  result = _AllocStringWorker<CTCoAllocPolicy>(
             this,
             (__int64)a2,
             a3,
             (struct _TOKEN_SECURITY_ATTRIBUTE_V1 *)v3,
             v7,
             this + 8);
  if ( (int)result >= 0 )
  {
    return (*((__int64 (__fastcall **)(void **, struct IImmersiveMonitor *, _QWORD))*(this - 9) + 9))(this - 9, a2, 0LL);
  }
  return result;
}
