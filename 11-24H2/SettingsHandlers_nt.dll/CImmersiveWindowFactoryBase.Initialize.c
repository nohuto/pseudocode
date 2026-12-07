/*
 * XREFs of ?Initialize@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImmersiveWindowFactoryBase::Initialize(
        char **this,
        struct IImmersiveMonitor *a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax

  result = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, a3, this + 8);
  if ( (int)result >= 0 )
  {
    return (*((__int64 (__fastcall **)(char *, struct IImmersiveMonitor *, _QWORD))*(this - 9) + 9))(
             (char *)this - 72,
             a2,
             0LL);
  }
  return result;
}
