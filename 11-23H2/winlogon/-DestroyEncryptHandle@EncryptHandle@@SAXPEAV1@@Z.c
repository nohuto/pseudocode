/*
 * XREFs of ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z @ 0x1400B0158
 * Callers:
 *     EasEngineUninitialize @ 0x140039BA4 (EasEngineUninitialize.c)
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x1400AE9CC (-Free@CFveAutoPtr@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall EncryptHandle::DestroyEncryptHandle(struct EncryptHandle *a1)
{
  if ( a1 )
    (*(void (__fastcall **)(struct EncryptHandle *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
}
