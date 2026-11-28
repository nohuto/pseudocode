/*
 * XREFs of ?FormatApplicationUserModelId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBG0PEAIPEAG@Z @ 0x18001B350
 * Callers:
 *     PsmGetAumidFromKey @ 0x180062950 (PsmGetAumidFromKey.c)
 *     FormatApplicationUserModelId @ 0x180088570 (FormatApplicationUserModelId.c)
 *     VerifyPackageRelativeApplicationId @ 0x180157260 (VerifyPackageRelativeApplicationId.c)
 * Callees:
 *     ??$FormatPackageRelativeApplicationId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x18001E7F0 (--$FormatPackageRelativeApplicationId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ??$FormatNameFromMoniker@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x18001E860 (--$FormatNameFromMoniker@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     ??$FormatPublisherId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z @ 0x18001EAC0 (--$FormatPublisherId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::FormatApplicationUserModelId(
        LPCWCH lpString1,
        __int64 a2,
        _DWORD *a3,
        char *a4)
{
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rbx
  __int64 v11; // rcx
  int v12; // esi
  __int64 v13; // rbx
  __int64 result; // rax
  _DWORD v15[4]; // [rsp+20h] [rbp-E0h] BYREF
  _WORD Src[136]; // [rsp+30h] [rbp-D0h] BYREF

  if ( !lpString1 || !a2 || !a3 || *a3 && !a4 )
    return 87LL;
  memset_0(Src, 0, 0x104uLL);
  v15[0] = 0;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatNameFromMoniker<unsigned short,unsigned short const *>(lpString1) )
    return 87LL;
  if ( lpString1[v15[0]] != 95 )
    return 87LL;
  v8 = (unsigned int)(v15[0] + 1);
  Src[v15[0]] = 95;
  v15[0] = 0;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatPublisherId<unsigned short,unsigned short const *>(
                           &lpString1[v8],
                           95LL,
                           v15,
                           &Src[v8]) )
    return 87LL;
  v9 = (unsigned int)(v8 + v15[0]);
  v15[0] = 0;
  v10 = (unsigned int)(v9 + 1);
  Src[v9] = 33;
  if ( !(unsigned __int8)ReservedForLocalUse::FormatPackageRelativeApplicationId<unsigned short,unsigned short const *>(
                           a2,
                           v9,
                           v15,
                           &Src[v10]) )
    return 87LL;
  v11 = (unsigned int)(v10 + v15[0]);
  v12 = v11 + 1;
  if ( *a3 < (unsigned int)(v11 + 1) )
  {
    *a3 = v12;
    return 122LL;
  }
  else
  {
    v13 = 2 * v11;
    memcpy_0(a4, Src, 2 * v11);
    *(_WORD *)&a4[v13] = 0;
    result = 0LL;
    *a3 = v12;
  }
  return result;
}
