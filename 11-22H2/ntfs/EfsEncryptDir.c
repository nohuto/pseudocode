/*
 * XREFs of EfsEncryptDir @ 0x1C02A8AA8
 * Callers:
 *     EfsSetEncrypt @ 0x1C02AA200 (EfsSetEncrypt.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C001B460 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C0119B90 (NtOfsFlushAttribute.c)
 *     NtOfsSetLength @ 0x1C0119F9C (NtOfsSetLength.c)
 *     NtOfsMarkFileModified @ 0x1C01E03F8 (NtOfsMarkFileModified.c)
 *     EfspGetEfsStreamForWrite @ 0x1C02AAA4C (EfspGetEfsStreamForWrite.c)
 */

__int64 __fastcall EfsEncryptDir(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int Attribute; // esi
  _WORD *v8; // rbx
  __int64 v9; // r8
  _WORD *v11; // [rsp+68h] [rbp-28h] BYREF
  __int64 v12; // [rsp+70h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+A0h] [rbp+10h] BYREF
  __int64 v14; // [rsp+B0h] [rbp+20h]

  v14 = a4;
  v11 = 0LL;
  v12 = 0LL;
  v13 = 0;
  if ( (a2 & 1) != 0 )
    return 3221225488LL;
  result = EfspGetEfsStreamForWrite(*(_QWORD *)(a1 + 16), **(unsigned int **)(a1 + 16), &v12, &v13);
  if ( (int)result >= 0 )
  {
    Attribute = NtOfsCreateAttributeEx(a4, a3, &DestinationString, 0x100u, 0, 1, (__int64 *)&v11);
    v8 = v11;
    if ( Attribute >= 0 )
    {
      NtOfsSetLength(a4, (__int64)v11, v13);
      NtOfsPutData(a4, (__int64)v8, 0LL, v13, v12);
      if ( !v8 || (unsigned __int8)XboxCryptoSupported() || (unsigned __int16)(*v8 - 1795) > 2u )
        NtOfsFlushAttribute(a4, (__int64)v8, 0);
      NtOfsMarkFileModified(a4, a3, v9, 0x40000u);
    }
    if ( v8 )
      NtfsDecrementCloseCounts(a4, (__int64)v8, 0LL, 1, 0, 1, 0LL);
    return (unsigned int)Attribute;
  }
  return result;
}
