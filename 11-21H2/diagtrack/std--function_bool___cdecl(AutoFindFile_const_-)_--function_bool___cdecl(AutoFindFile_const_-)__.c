/*
 * XREFs of std::function_bool___cdecl(AutoFindFile_const_&)_::function_bool___cdecl(AutoFindFile_const_&)___lambda_1eab5905665f49497faab0b8af9c80d4__0_ @ 0x18019C1A0
 * Callers:
 *     ?EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801A1C84 (-EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::function_bool___cdecl_AutoFindFile_const____::function_bool___cdecl_AutoFindFile_const______lambda_1eab5905665f49497faab0b8af9c80d4__0_(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // xmm1_8
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 16);
  *(_OWORD *)(a1 + 8) = *(_OWORD *)a2;
  *(_QWORD *)a1 = off_180337EC8;
  result = a1;
  *(_QWORD *)(a1 + 24) = v2;
  *(_QWORD *)(a1 + 56) = a1;
  return result;
}
