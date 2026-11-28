/*
 * XREFs of GetPackagePathOnVolume @ 0x18012A130
 * Callers:
 *     <none>
 * Callees:
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x18000E158 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     GetPackageVolumeSisPath @ 0x180015640 (GetPackageVolumeSisPath.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180037E80 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

signed int __fastcall GetPackagePathOnVolume(unsigned int a1, WCHAR *a2, unsigned int *a3, BYTE *a4)
{
  int v8; // edx
  NTSTATUS v9; // eax
  unsigned int v10; // r11d
  signed int result; // eax
  unsigned int v12; // edi
  BYTE *v13; // rcx
  size_t v14; // r8
  unsigned int v15; // [rsp+20h] [rbp-138h] BYREF
  unsigned __int64 v16; // [rsp+28h] [rbp-130h] BYREF
  _DWORD v17[60]; // [rsp+30h] [rbp-128h] BYREF

  if ( !a2 )
    return 87;
  memset_0(v17, 0, sizeof(v17));
  v15 = 240;
  if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                       a2,
                       v8,
                       &v15,
                       v17)
    || !a3
    || *a3 && !a4 )
  {
    return 87;
  }
  v9 = RtlStringCchLengthW(a2, 128LL, &v16);
  if ( v9 >= 0 )
  {
    v15 = v10;
    result = GetPackageVolumeSisPath(a1, &v15, a4);
    if ( result )
    {
      if ( result == 122 )
        *a3 = v15 + v16 + 1;
    }
    else
    {
      v12 = v16 + v15 + 1;
      if ( *a3 >= v12 )
      {
        v13 = &a4[2 * v15];
        v14 = 2 * v16 + 2;
        *((_WORD *)v13 - 1) = asc_1802606DC[0];
        memcpy_0(v13, a2, v14);
        result = 0;
        *a3 = v12;
      }
      else
      {
        *a3 = v12;
        return 122;
      }
    }
  }
  else
  {
    result = RtlNtStatusToDosErrorNoTeb(v9);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
