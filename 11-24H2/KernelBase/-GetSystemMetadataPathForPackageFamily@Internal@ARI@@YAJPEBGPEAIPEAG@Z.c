/*
 * XREFs of ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800289B0
 * Callers:
 *     ?CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z @ 0x18009C178 (-CreateSharedLocalFolder@CreateProcessExtensions@@SAJAEBUCOMMON_STRING@Common@@@Z.c)
 *     GetSystemMetadataPathForPackageFamily @ 0x1801155C0 (GetSystemMetadataPathForPackageFamily.c)
 *     _lambda_0f06d05a665d2e5e8bf1e1965651c69c_::operator() @ 0x180140BE4 (_lambda_0f06d05a665d2e5e8bf1e1965651c69c_--operator().c)
 * Callees:
 *     ?PackageNameAndPublisherIdFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAIPEAG12@Z @ 0x1800282F0 (-PackageNameAndPublisherIdFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGP.c)
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18004D9C0 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

signed int __fastcall ARI::Internal::GetSystemMetadataPathForPackageFamily(
        ARI::Internal *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  int v7; // eax
  unsigned __int16 *v8; // r8
  ARI::Internal *v9; // rax
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rbp
  signed int result; // eax
  unsigned int v14; // ebx
  char *v15; // rcx
  unsigned int v16; // [rsp+50h] [rbp+8h] BYREF
  unsigned int v17; // [rsp+68h] [rbp+20h] BYREF

  if ( !this )
    return 87;
  v17 = 0;
  v16 = 0;
  v7 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageNameAndPublisherIdFromFamilyName(
         (unsigned __int16 *)this,
         &v17,
         0LL,
         &v16,
         0LL);
  if ( v7 != 122 )
  {
    if ( v7 )
      return 87;
  }
  if ( !a2 || *(_DWORD *)a2 && !a3 )
    return 87;
  v9 = this;
  v10 = 65LL;
  do
  {
    if ( !*(_WORD *)v9 )
      break;
    v9 = (ARI::Internal *)((char *)v9 + 2);
    --v10;
  }
  while ( v10 );
  if ( v10 )
  {
    v16 = *(_DWORD *)a2;
    v11 = 65 - v10;
    v12 = 2 * (65 - v10);
    result = ARI::Internal::GetSystemMetadataPath((ARI::Internal *)&v16, a3, v8);
    if ( result )
    {
      if ( result == 122 )
        *(_DWORD *)a2 = v11 + v16 + 10;
    }
    else
    {
      v14 = v16 + v11 + 10;
      if ( *(_DWORD *)a2 >= v14 )
      {
        v15 = (char *)a3 + 2 * v16;
        *(_OWORD *)(v15 - 2) = *(_OWORD *)L"\\Families\\";
        *(_DWORD *)(v15 + 14) = *(_DWORD *)L"s\\";
        memcpy_0(v15 + 18, this, v12 + 2);
        result = 0;
        *(_DWORD *)a2 = v14;
      }
      else
      {
        *(_DWORD *)a2 = v14;
        return 122;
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
