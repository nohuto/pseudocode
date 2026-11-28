/*
 * XREFs of ?_Tidy_init@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x1800245FC
 * Callers:
 *     _lambda_f9efa6a8cc7c00a723afb7ec3d0771e6_::operator() @ 0x18002F328 (_lambda_f9efa6a8cc7c00a723afb7ec3d0771e6_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::_Tidy_init(__int64 a1)
{
  __int64 result; // rax

  result = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  return result;
}
