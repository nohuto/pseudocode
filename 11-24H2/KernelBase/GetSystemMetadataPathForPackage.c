/*
 * XREFs of GetSystemMetadataPathForPackage @ 0x180024F30
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180025ED0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18004D9C0 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

signed int __fastcall GetSystemMetadataPathForPackage(_WORD *Src, unsigned int *a2, unsigned int *a3)
{
  __int64 v6; // rdx
  unsigned __int16 *v7; // r8
  _WORD *v8; // rax
  __int64 v9; // rcx
  int v10; // ebx
  __int64 v11; // rbp
  signed int result; // eax
  unsigned int v13; // ebx
  char *v14; // r9
  _DWORD v15[4]; // [rsp+20h] [rbp-138h] BYREF
  _BYTE v16[240]; // [rsp+30h] [rbp-128h] BYREF

  if ( !Src )
    return 87;
  memset_0(v16, 0, sizeof(v16));
  v15[0] = 240;
  if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                       Src,
                       v6,
                       v15,
                       v16)
    || !a2
    || *a2 && !a3 )
  {
    return 87;
  }
  v8 = Src;
  v9 = 128LL;
  do
  {
    if ( !*v8 )
      break;
    ++v8;
    --v9;
  }
  while ( v9 );
  if ( v9 )
  {
    v15[0] = *a2;
    v10 = 128 - v9;
    v11 = 2 * (128 - v9);
    result = ARI::Internal::GetSystemMetadataPath((ARI::Internal *)v15, a3, v7);
    if ( result )
    {
      if ( result == 122 )
        *a2 = v10 + v15[0] + 10;
    }
    else
    {
      v13 = v15[0] + v10 + 10;
      if ( *a2 < v13 )
      {
        *a2 = v13;
        return 122;
      }
      else
      {
        v14 = (char *)a3 + 2 * v15[0];
        *(_OWORD *)(v14 - 2) = *(_OWORD *)L"\\Packages\\";
        *(_DWORD *)(v14 + 14) = *(_DWORD *)L"s\\";
        memcpy_0(v14 + 18, Src, v11 + 2);
        result = 0;
        *a2 = v13;
      }
    }
  }
  else
  {
    result = RtlNtStatusToDosErrorNoTeb(-1073741811);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
