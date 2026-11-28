/*
 * XREFs of ?test@?$bitset@$07@std@@QEBA_N_K@Z @ 0x1800DE50C
 * Callers:
 *     ?GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z @ 0x18018AE58 (-GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall std::bitset<8>::test(__int64 a1, unsigned __int64 a2)
{
  int v2; // eax

  if ( a2 >= 8 )
  {
    std::_Xout_of_range("invalid bitset position");
    __debugbreak();
    JUMPOUT(0x1800DE548LL);
  }
  v2 = *(_DWORD *)(a1 + 4 * (a2 >> 5));
  return _bittest(&v2, a2 & 0x1F);
}
