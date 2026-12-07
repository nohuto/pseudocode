/*
 * XREFs of CmpKeyEnumStackEntryInitialize
 * Callers:
 *     CmpKeyEnumStackInitialize
 *     CmpKeyEnumStackReset
 *     CmpKeyEnumStackStart
 * Callees:
 *     HvpGetCellContextReinitialize
 *     memset
 */

__int64 __fastcall CmpKeyEnumStackEntryInitialize(_DWORD *a1)
{
  _DWORD *v2; // rdi
  __int64 v3; // rsi
  __int64 v4; // rbx
  __int64 result; // rax

  memset(a1, 0, 0x80uLL);
  HvpGetCellContextReinitialize((__int64)(a1 + 4));
  v2 = a1 + 18;
  v3 = 2LL;
  v4 = (__int64)(a1 + 24);
  do
  {
    HvpGetCellContextReinitialize(v4 - 40);
    result = HvpGetCellContextReinitialize(v4);
    *v2 = -1;
    v4 += 8LL;
    ++v2;
    --v3;
  }
  while ( v3 );
  return result;
}
