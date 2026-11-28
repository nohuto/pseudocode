/*
 * XREFs of NtfsSetDesiredStorageClass @ 0x1C0014F20
 * Callers:
 *     NtfsSetDesiredStorageClassInfo @ 0x1C003DBB8 (NtfsSetDesiredStorageClassInfo.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsClearDesiredStorageClass @ 0x1C005282C (NtfsClearDesiredStorageClass.c)
 *     NtOfsPutData @ 0x1C0115808 (NtOfsPutData.c)
 *     NtOfsCreateAttributeEx @ 0x1C0119664 (NtOfsCreateAttributeEx.c)
 *     NtOfsCloseAttribute @ 0x1C0119B64 (NtOfsCloseAttribute.c)
 *     NtOfsFlushAttribute @ 0x1C0119B90 (NtOfsFlushAttribute.c)
 *     NtOfsSetLength @ 0x1C0119F9C (NtOfsSetLength.c)
 *     NtOfsMarkFileModified @ 0x1C01E03C8 (NtOfsMarkFileModified.c)
 */

__int64 __fastcall NtfsSetDesiredStorageClass(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // r8
  unsigned int Attribute; // [rsp+40h] [rbp-18h]
  __int64 v10; // [rsp+48h] [rbp-10h] BYREF

  v10 = 0LL;
  if ( *(_BYTE *)a3 )
  {
    Attribute = NtOfsCreateAttributeEx(a1, 1, 1, (__int64)&v10);
    if ( (Attribute & 0x80000000) == 0 )
    {
      v6 = v10;
      NtOfsSetLength(a1);
      NtOfsPutData(a1, v6, 0, 8, a3);
      *(_BYTE *)(a2 + 224) = *(_BYTE *)a3;
      *(_DWORD *)(a2 + 228) = *(_DWORD *)(a3 + 4);
      NtOfsFlushAttribute(a1, v6, 0LL);
      if ( *(_BYTE *)(a1 + 28) )
        NtOfsMarkFileModified(a1, a2, v7, 0x1000000LL);
    }
  }
  else
  {
    Attribute = NtfsClearDesiredStorageClass();
  }
  if ( v10 )
    NtOfsCloseAttribute(a1, v10);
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
    NtfsStatusTraceAndDebugInternal(0LL, Attribute, 4456700LL);
  }
  return Attribute;
}
