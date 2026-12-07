/*
 * XREFs of ?DestroyEncryptHandle@EncryptHandle@@SAXPEAV1@@Z
 * Callers:
 *     ?Free@CFveAutoPtr@@AEAAXXZ
 *     EasEngineUninitialize
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall EncryptHandle::DestroyEncryptHandle(struct EncryptHandle *a1)
{
  if ( a1 )
  {
    (*(void (__fastcall **)(struct EncryptHandle *, __int64))(*(_QWORD *)a1 + 80LL))(a1, 1LL);
  }
}
