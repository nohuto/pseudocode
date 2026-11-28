/*
 * XREFs of ?_Destroy@?$_Ref_count@VScenarioDef@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18010C870
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1803457D0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall std::_Ref_count<Microsoft::Diagnostics::ScenarioDef>::_Destroy(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 16);
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 64LL))(v1, 1LL);
  return result;
}
