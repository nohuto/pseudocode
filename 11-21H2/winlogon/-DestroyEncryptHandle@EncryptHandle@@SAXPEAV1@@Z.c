/*
 * XREFs of ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z @ 0x140098838
 * Callers:
 *     EasEngineUninitialize @ 0x14003A69C (EasEngineUninitialize.c)
 *     ?Free@CFveAutoPtr@@AEAAXXZ @ 0x1400970AC (-Free@CFveAutoPtr@@AEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall EncryptHandle::DestroyEncryptHandle(struct EncryptHandle *a1)
{
  if ( a1 )
    (*(void (__fastcall **)(struct EncryptHandle *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
}
