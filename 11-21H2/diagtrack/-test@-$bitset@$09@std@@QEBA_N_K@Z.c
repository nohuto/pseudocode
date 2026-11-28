/*
 * XREFs of ?test@?$bitset@$09@std@@QEBA_N_K@Z @ 0x1801295E0
 * Callers:
 *     ?IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@23@@Z @ 0x18008F870 (-IsTriggerAllowedByPrivacyPolicy@EventBlockCache@Diagnostics@Microsoft@@QEAA_NAEBVITriggerInst@2.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall std::bitset<10>::test(__int64 a1, unsigned __int64 a2)
{
  int v2; // eax

  if ( a2 >= 0xA )
  {
    std::_Xout_of_range("invalid bitset position");
    __debugbreak();
    JUMPOUT(0x18012961CLL);
  }
  v2 = *(_DWORD *)(a1 + 4 * (a2 >> 5));
  return _bittest(&v2, a2 & 0x1F);
}
