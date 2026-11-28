/*
 * XREFs of ?set@?$bitset@$09@std@@QEAAAEAV12@_K_N@Z @ 0x18013BFF0
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18008F870 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::bitset<10>::set(__int64 a1, unsigned __int64 a2, char a3)
{
  unsigned __int64 v4; // r8
  int v5; // edx
  int v6; // eax
  int v7; // eax

  if ( a2 >= 0xA )
  {
    std::_Xout_of_range("invalid bitset position");
    __debugbreak();
    JUMPOUT(0x18013C045LL);
  }
  v4 = a2 >> 5;
  v5 = 1 << (a2 & 0x1F);
  v6 = *(_DWORD *)(a1 + 4 * v4);
  if ( a3 )
    v7 = v5 | v6;
  else
    v7 = ~v5 & v6;
  *(_DWORD *)(a1 + 4 * v4) = v7;
  return a1;
}
