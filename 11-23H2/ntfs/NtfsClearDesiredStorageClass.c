/*
 * XREFs of NtfsClearDesiredStorageClass @ 0x1C005282C
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C0014F20 (NtfsSetDesiredStorageClass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtOfsCloseAttribute @ 0x1C0119B64 (NtOfsCloseAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C01E03C8 (NtOfsMarkFileModified.c)
 *     NtOfsDeleteAttribute @ 0x1C02A0B0C (NtOfsDeleteAttribute.c)
 */

__int64 __fastcall NtfsClearDesiredStorageClass(__int64 a1, __int64 a2)
{
  int Attribute; // eax
  __int64 v5; // r8
  unsigned int v7; // [rsp+40h] [rbp-18h]
  __int64 v8; // [rsp+70h] [rbp+18h] BYREF

  v8 = 0LL;
  if ( !*(_BYTE *)(a2 + 224) )
    goto LABEL_2;
  Attribute = NtOfsCreateAttributeEx(a1, 2, 1, (__int64)&v8);
  v7 = Attribute;
  if ( Attribute == -1073741772 )
  {
    *(_BYTE *)(a2 + 224) = 0;
LABEL_2:
    v7 = 0;
    goto LABEL_7;
  }
  if ( Attribute >= 0 )
  {
    NtOfsDeleteAttribute(a1, a2, v8);
    NtOfsMarkFileModified(a1, a2, v5, 0x1000000LL);
    *(_BYTE *)(a2 + 224) = 0;
  }
LABEL_7:
  if ( v8 )
    NtOfsCloseAttribute(a1, v8);
  if ( NtfsStatusDebugFlags
    && v7 != 294
    && v7
    && v7 - 298 > 1
    && v7 < 0xFFFFFFED
    && v7 != -1073741608
    && v7 != -1073741802
    && v7 != -1073741807
    && v7 + 2147483643 > 1
    && v7 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v7, 0x440148u);
  }
  return v7;
}
