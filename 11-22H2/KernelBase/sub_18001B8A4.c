/*
 * XREFs of sub_18001B8A4 @ 0x18001B8A4
 * Callers:
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_18000E068 @ 0x18000E068 (sub_18000E068.c)
 *     sub_18000EFC0 @ 0x18000EFC0 (sub_18000EFC0.c)
 *     sub_1800129F0 @ 0x1800129F0 (sub_1800129F0.c)
 *     sub_18001B7FC @ 0x18001B7FC (sub_18001B7FC.c)
 *     sub_1800818EC @ 0x1800818EC (sub_1800818EC.c)
 *     sub_1800B18EC @ 0x1800B18EC (sub_1800B18EC.c)
 *     sub_180163228 @ 0x180163228 (sub_180163228.c)
 * Callees:
 *     sub_18002B44C @ 0x18002B44C (sub_18002B44C.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 */

__int64 __fastcall sub_18001B8A4(PSID Sid, __int64 a2)
{
  NTSTATUS v3; // eax
  unsigned int v4; // ebx
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF
  void *retaddr; // [rsp+38h] [rbp+0h]

  if ( !Sid || !a2 )
    return 2147942487LL;
  v3 = RtlConvertSidToUnicodeString(&UnicodeString, Sid, 1u);
  if ( v3 < 0 )
    return sub_1800FD3C0(retaddr, 30LL, "onecore\\base\\appmodel\\common\\sidhelper.cpp", (unsigned int)v3);
  v4 = sub_18002B44C(a2, UnicodeString.Buffer, UnicodeString.Length >> 1);
  RtlFreeUnicodeString(&UnicodeString);
  return v4;
}
