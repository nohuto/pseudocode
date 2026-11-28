/*
 * XREFs of ??$SafeRelease@UIShellBrowser@@@@YAXPEAPEAUIShellBrowser@@@Z @ 0x180070AC4
 * Callers:
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x18007149C (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?DestroyViewWindow@CSharePointView@@UEAAJXZ @ 0x18056B890 (-DestroyViewWindow@CSharePointView@@UEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IShellBrowser>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
