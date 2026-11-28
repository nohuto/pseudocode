/*
 * XREFs of ?Initialize@CImmersiveWindowFactoryBase@@UEAAJPEAUIImmersiveMonitor@@PEBG@Z @ 0x180210A60
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180052AF8 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveWindowFactoryBase::Initialize(
        CImmersiveWindowFactoryBase *this,
        struct IImmersiveMonitor *a2,
        const unsigned __int16 *a3)
{
  __int64 result; // rax

  result = _AllocString<CTCoAllocPolicy>((__int64)this, (__int64)a2, (__int64)a3);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(char *, struct IImmersiveMonitor *, _QWORD))(*((_QWORD *)this - 9) + 72LL))(
             (char *)this - 72,
             a2,
             0LL);
  return result;
}
