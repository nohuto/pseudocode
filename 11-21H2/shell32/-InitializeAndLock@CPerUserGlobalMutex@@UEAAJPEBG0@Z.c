/*
 * XREFs of ?InitializeAndLock@CPerUserGlobalMutex@@UEAAJPEBG0@Z @ 0x1801719A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPerUserGlobalMutex::InitializeAndLock(
        CPerUserGlobalMutex *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  return (**(__int64 (__fastcall ***)(CPerUserGlobalMutex *, const unsigned __int16 *, const unsigned __int16 *, __int64))this)(
           this,
           a2,
           a3,
           0xFFFFFFFFLL);
}
