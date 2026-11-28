/*
 * XREFs of _lambda_1a55196a1ba512a5c717280844fcb83e_::_lambda_1a55196a1ba512a5c717280844fcb83e_ @ 0x180122AC4
 * Callers:
 *     ?SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ @ 0x1801264F4 (-SubscribeToTileUpdatedEvent@LockScreenStatusApp@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 *__fastcall lambda_1a55196a1ba512a5c717280844fcb83e_::_lambda_1a55196a1ba512a5c717280844fcb83e_(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v5; // rcx

  v5 = *a2;
  *a1 = *a2;
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  a1[1] = a3;
  return a1;
}
