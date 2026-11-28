/*
 * XREFs of GetSystemMetadataPathForPackageFamily_0 @ 0x180162B4C
 * Callers:
 *     sub_180153874 @ 0x180153874 (sub_180153874.c)
 *     GetSystemMetadataPathForPackageFamily @ 0x18015FC90 (GetSystemMetadataPathForPackageFamily.c)
 *     sub_1801661C4 @ 0x1801661C4 (sub_1801661C4.c)
 * Callees:
 *     sub_180018824 @ 0x180018824 (sub_180018824.c)
 *     PackageNameAndPublisherIdFromFamilyName_0 @ 0x18001F110 (PackageNameAndPublisherIdFromFamilyName_0.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     GetSystemMetadataPath_0 @ 0x180162A24 (GetSystemMetadataPath_0.c)
 */

signed int __fastcall GetSystemMetadataPathForPackageFamily_0(WCHAR *Src, unsigned int *a2, _WORD *a3)
{
  LONG v6; // eax
  NTSTATUS v7; // eax
  __int64 v8; // r8
  UINT32 v9; // r11d
  signed int result; // eax
  __int64 v11; // rcx
  unsigned int v12; // edi
  size_t v13; // r8
  UINT32 v14; // [rsp+50h] [rbp+8h] BYREF
  __int64 v15; // [rsp+68h] [rbp+20h] BYREF

  if ( !Src )
    return 87;
  LODWORD(v15) = 0;
  v14 = 0;
  v6 = PackageNameAndPublisherIdFromFamilyName_0(Src, (UINT32 *)&v15, 0LL, &v14, 0LL);
  if ( v6 != 122 )
  {
    if ( v6 )
      return 87;
  }
  if ( !a2 || *a2 && !a3 )
    return 87;
  v7 = sub_180018824(Src, 65LL, &v15);
  if ( v7 >= 0 )
  {
    v14 = v9;
    result = GetSystemMetadataPath_0(&v14, a3, v8);
    if ( result )
    {
      if ( result == 122 )
        *a2 = v14 + v15 + 10;
    }
    else
    {
      v11 = v14;
      v12 = v15 + v14 + 10;
      if ( *a2 >= v12 )
      {
        v13 = 2 * v15 + 2;
        *(_OWORD *)&a3[v14 - 1] = xmmword_180352798;
        *(_DWORD *)&a3[v11 + 7] = 6029427;
        memcpy(&a3[v11 + 9], Src, v13);
        result = 0;
        *a2 = v12;
      }
      else
      {
        *a2 = v12;
        return 122;
      }
    }
  }
  else
  {
    result = RtlNtStatusToDosErrorNoTeb(v7);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
