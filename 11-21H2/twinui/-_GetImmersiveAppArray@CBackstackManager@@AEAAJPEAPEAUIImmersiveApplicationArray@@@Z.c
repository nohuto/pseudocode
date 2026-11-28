/*
 * XREFs of ?_GetImmersiveAppArray@CBackstackManager@@AEAAJPEAPEAUIImmersiveApplicationArray@@@Z @ 0x18002BBEC
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x18002B9E0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 *     ?ClearBackstack@CBackstackManager@@UEAAJXZ @ 0x1801738B0 (-ClearBackstack@CBackstackManager@@UEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBackstackManager::_GetImmersiveAppArray(
        CBackstackManager *this,
        struct IImmersiveApplicationArray **a2)
{
  __int64 result; // rax
  __int64 v3; // rcx

  *a2 = 0LL;
  result = 2147947423LL;
  v3 = *((_QWORD *)this + 16);
  if ( v3 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 24LL))(v3);
  return result;
}
