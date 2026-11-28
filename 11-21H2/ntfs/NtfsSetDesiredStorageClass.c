/*
 * XREFs of NtfsSetDesiredStorageClass @ 0x1C003291C
 * Callers:
 *     NtfsSetDesiredStorageClassInfo @ 0x1C004FDE8 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsClearDesiredStorageClass @ 0x1C004FC48 (NtfsClearDesiredStorageClass.c)
 *     NtOfsSetLength @ 0x1C0132678 (NtOfsSetLength.c)
 *     NtOfsPutData @ 0x1C013F120 (NtOfsPutData.c)
 *     NtOfsCloseAttribute @ 0x1C018D3C0 (NtOfsCloseAttribute.c)
 *     NtOfsFlushAttribute @ 0x1C018D3EC (NtOfsFlushAttribute.c)
 *     NtOfsCreateAttributeEx @ 0x1C018D444 (NtOfsCreateAttributeEx.c)
 *     NtOfsMarkFileModified @ 0x1C02934C8 (NtOfsMarkFileModified.c)
 */

__int64 __fastcall NtfsSetDesiredStorageClass(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  unsigned int Attribute; // [rsp+40h] [rbp-18h]
  __int64 v9; // [rsp+48h] [rbp-10h] BYREF

  v9 = 0LL;
  if ( *(_BYTE *)a3 )
  {
    Attribute = NtOfsCreateAttributeEx(a1, a2, (int)&NtfsDSCString, 256, 1, 1, (__int64)&v9);
    if ( (Attribute & 0x80000000) == 0 )
    {
      v6 = v9;
      NtOfsSetLength(a1);
      NtOfsPutData(a1, v6, 0, 8, a3);
      *(_BYTE *)(a2 + 224) = *(_BYTE *)a3;
      *(_DWORD *)(a2 + 228) = *(_DWORD *)(a3 + 4);
      NtOfsFlushAttribute(a1, v6, 0LL);
      if ( *(_BYTE *)(a1 + 28) )
        NtOfsMarkFileModified(a1, a2);
    }
  }
  else
  {
    Attribute = NtfsClearDesiredStorageClass(a1, a2);
  }
  if ( v9 )
    NtOfsCloseAttribute(a1, v9);
  if ( NtfsStatusDebugFlags
    && Attribute
    && Attribute != 294
    && Attribute - 298 > 1
    && Attribute < 0xFFFFFFED
    && Attribute != -1073741608
    && Attribute != -1073741802
    && Attribute != -1073741807
    && Attribute + 2147483643 > 1
    && Attribute != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, Attribute, 0x4400FCu);
  }
  return Attribute;
}
