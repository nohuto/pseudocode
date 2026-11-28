/*
 * XREFs of EfsDeleteEfsData @ 0x1C02A8814
 * Callers:
 *     EfsFileControl @ 0x1C02A3BE0 (EfsFileControl.c)
 *     EfsDecryptFile @ 0x1C02A8624 (EfsDecryptFile.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtOfsMarkFileModified @ 0x1C01E03C8 (NtOfsMarkFileModified.c)
 *     NtOfsDeleteAttribute @ 0x1C02A0B0C (NtOfsDeleteAttribute.c)
 */

__int64 __fastcall EfsDeleteEfsData(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // r8
  __int64 v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = NtOfsCreateAttributeEx(a2, a1, &DestinationString, 0x100u, 2, 1, &v7);
  if ( v4 >= 0 )
  {
    NtOfsDeleteAttribute(a2, a1, v7);
    NtOfsMarkFileModified(a2, a1, v5, 0x40000u);
  }
  if ( v7 )
    NtfsDecrementCloseCounts(a2, v7, 0LL, 1, 0, 1, 0LL);
  return (unsigned int)v4;
}
