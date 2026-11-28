/*
 * XREFs of sub_18000AB8C @ 0x18000AB8C
 * Callers:
 *     GetCurrentPackagePath2 @ 0x18000A8F0 (GetCurrentPackagePath2.c)
 * Callees:
 *     sub_18015F594 @ 0x18015F594 (sub_18015F594.c)
 */

__int64 __fastcall sub_18000AB8C(__int64 a1)
{
  __int64 result; // rax

  if ( *(_DWORD *)a1 == 1 )
  {
    if ( *(_BYTE *)(a1 + 4) )
      EventActivityIdControl_0(4u, (LPGUID)(a1 + 24));
    *(_DWORD *)a1 = 2;
    result = sub_18015F594(&dword_180380290, a1 + 8);
  }
  *(_DWORD *)a1 = 3;
  return result;
}
