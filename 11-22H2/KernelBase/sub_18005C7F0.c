/*
 * XREFs of sub_18005C7F0 @ 0x18005C7F0
 * Callers:
 *     sub_18005C75C @ 0x18005C75C (sub_18005C75C.c)
 * Callees:
 *     sub_18002154C @ 0x18002154C (sub_18002154C.c)
 *     sub_180022C04 @ 0x180022C04 (sub_180022C04.c)
 */

__int64 __fastcall sub_18005C7F0(const WCHAR *a1, __int64 a2)
{
  const WCHAR *v3; // rbx
  unsigned int v4; // edi

  v3 = a1;
  v4 = 1;
  if ( *a1 == 47 && a1[1] == 47 )
    v3 = a1 + 2;
  if ( (int)sub_180022C04(a2, 0x104u) >= 0 && (int)sub_18002154C(a2, L"http://", 0xFFFFFFFF) >= 0 )
    return (unsigned int)sub_18002154C(a2, v3, 0xFFFFFFFF);
  return v4;
}
