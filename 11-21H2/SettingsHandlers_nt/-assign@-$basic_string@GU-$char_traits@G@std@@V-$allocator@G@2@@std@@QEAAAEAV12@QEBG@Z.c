/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z @ 0x180024678
 * Callers:
 *     _lambda_f9efa6a8cc7c00a723afb7ec3d0771e6_::operator() @ 0x18002F328 (_lambda_f9efa6a8cc7c00a723afb7ec3d0771e6_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::assign(void *a1, _WORD *a2)
{
  __int64 v2; // r8

  v2 = -1LL;
  do
    ++v2;
  while ( a2[v2] );
  return std::wstring::assign(a1, a2);
}
