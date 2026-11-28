/*
 * XREFs of sub_18000A860 @ 0x18000A860
 * Callers:
 *     sub_18000ABB4 @ 0x18000ABB4 (sub_18000ABB4.c)
 *     sub_1800B1790 @ 0x1800B1790 (sub_1800B1790.c)
 * Callees:
 *     sub_18000AE20 @ 0x18000AE20 (sub_18000AE20.c)
 */

void __fastcall sub_18000A860(__int64 a1)
{
  if ( (unsigned int)dword_180380290 > 5 && (unsigned __int8)sub_18000AE20(&dword_180380290, 0x400000000000LL) )
  {
    EventActivityIdControl_0(3u, (LPGUID)(a1 + 8));
    *(_OWORD *)(a1 + 24) = *(_OWORD *)(a1 + 8);
    EventActivityIdControl_0(4u, (LPGUID)(a1 + 24));
    *(_BYTE *)(a1 + 4) = 1;
  }
  else
  {
    *(_OWORD *)(a1 + 8) = 0LL;
  }
  *(_DWORD *)a1 = 1;
}
