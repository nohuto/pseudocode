/*
 * XREFs of sub_18000A838 @ 0x18000A838
 * Callers:
 *     sub_18000ABB4 @ 0x18000ABB4 (sub_18000ABB4.c)
 *     sub_1800B1790 @ 0x1800B1790 (sub_1800B1790.c)
 * Callees:
 *     sub_18016572C @ 0x18016572C (sub_18016572C.c)
 */

__int64 __fastcall sub_18000A838(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)a1 == 1 )
  {
    if ( *(_BYTE *)(a1 + 4) )
      EventActivityIdControl_0(4u, (LPGUID)(a1 + 24));
    *(_DWORD *)a1 = 2;
    result = sub_18016572C(&dword_180380290, a1 + 8);
  }
  *(_DWORD *)a1 = 3;
  return result;
}
