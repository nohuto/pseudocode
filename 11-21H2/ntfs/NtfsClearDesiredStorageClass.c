/*
 * XREFs of NtfsClearDesiredStorageClass @ 0x1C004FC48
 * Callers:
 *     NtfsSetDesiredStorageClass @ 0x1C003291C (NtfsSetDesiredStorageClass.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsCloseAttribute @ 0x1C018D3C0 (NtOfsCloseAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     NtOfsDeleteAttribute @ 0x1C0293314 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C02934C8 (NtOfsMarkFileModified.c)
 */

__int64 __fastcall NtfsClearDesiredStorageClass(__int64 a1, __int64 a2)
{
  int Attribute; // eax
  unsigned int v6; // [rsp+40h] [rbp-18h]
  __int64 v7; // [rsp+70h] [rbp+18h] BYREF

  v7 = 0LL;
  if ( !*(_BYTE *)(a2 + 224) )
    goto LABEL_2;
  Attribute = NtOfsCreateAttributeEx(a1, a2, (int)&NtfsDSCString, 256, 2, 1, (__int64)&v7);
  v6 = Attribute;
  if ( Attribute == -1073741772 )
  {
    *(_BYTE *)(a2 + 224) = 0;
LABEL_2:
    v6 = 0;
    goto LABEL_7;
  }
  if ( Attribute >= 0 )
  {
    NtOfsDeleteAttribute(a1, a2, v7);
    NtOfsMarkFileModified(a1, a2);
    *(_BYTE *)(a2 + 224) = 0;
  }
LABEL_7:
  if ( v7 )
    NtOfsCloseAttribute(a1, v7);
  if ( NtfsStatusDebugFlags
    && v6 != 294
    && v6
    && v6 - 298 > 1
    && v6 < 0xFFFFFFED
    && v6 != -1073741608
    && v6 != -1073741802
    && v6 != -1073741807
    && v6 + 2147483643 > 1
    && v6 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v6, 0x440148u);
  }
  return v6;
}
