/*
 * XREFs of ?set@?$bitset@$07@std@@QEAAAEAV12@_K_N@Z @ 0x1800FF6F0
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::bitset<8>::set(__int64 a1, unsigned __int64 a2, char a3)
{
  int *v4; // r10
  int v5; // eax
  int v6; // r8d

  if ( a2 >= 8 )
  {
    std::_Xout_of_range("invalid bitset position");
    __debugbreak();
    JUMPOUT(0x1800FF758LL);
  }
  v4 = (int *)(a1 + 4 * (a2 >> 5));
  v5 = *v4;
  v6 = 1 << (a2 & 0x1F);
  if ( a3 )
    *v4 = v6 | v5;
  else
    *v4 = ~v6 & v5;
  return a1;
}
