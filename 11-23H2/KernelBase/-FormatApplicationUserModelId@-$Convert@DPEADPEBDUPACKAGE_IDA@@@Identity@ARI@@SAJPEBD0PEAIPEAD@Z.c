/*
 * XREFs of ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z @ 0x180159CD4
 * Callers:
 *     FormatApplicationUserModelIdA @ 0x180156ED0 (FormatApplicationUserModelIdA.c)
 *     VerifyPackageRelativeApplicationIdA @ 0x1801572B0 (VerifyPackageRelativeApplicationIdA.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 *     ??$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z @ 0x1801595EC (--$FormatNameFromMoniker@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z.c)
 *     ??$FormatPackageRelativeApplicationId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z @ 0x18015967C (--$FormatPackageRelativeApplicationId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z.c)
 *     ??$FormatPublisherId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z @ 0x1801596DC (--$FormatPublisherId@DPEBD@ReservedForLocalUse@@YA_NPEBDIPEAIPEAD@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::FormatApplicationUserModelId(
        ReservedForLocalUse *this,
        char *a2,
        unsigned int *a3,
        void *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // r15
  unsigned int v12; // edx
  __int64 v13; // rdx
  int v14; // ebx
  unsigned int v15; // ecx
  unsigned int v16; // esi
  __int64 result; // rax
  __int64 v18; // rbx
  unsigned int v19[4]; // [rsp+20h] [rbp-89h] BYREF
  _BYTE Src[144]; // [rsp+30h] [rbp-79h] BYREF

  if ( !this || !a2 || !a3 || *a3 && !a4 )
    return 87LL;
  memset_0(Src, 0, 0x82uLL);
  v19[0] = 0;
  if ( !ReservedForLocalUse::FormatNameFromMoniker<char,char const *>(this, v8, v19) )
    return 87LL;
  v10 = v19[0];
  if ( *((_BYTE *)this + v19[0]) != 95 )
    return 87LL;
  v19[0] = 0;
  Src[v10] = 95;
  v11 = (unsigned int)(v10 + 1);
  if ( !ReservedForLocalUse::FormatPublisherId<char,char const *>((char *)this + v11, v9, v19, &Src[v11]) )
    return 87LL;
  v12 = v19[0];
  v19[0] = 0;
  v13 = (unsigned int)v11 + v12;
  v14 = v13 + 1;
  Src[v13] = 33;
  if ( !ReservedForLocalUse::FormatPackageRelativeApplicationId<char,char const *>(
          a2,
          v13,
          v19,
          &Src[(unsigned int)(v13 + 1)]) )
    return 87LL;
  v15 = v14 + v19[0];
  v16 = v14 + v19[0] + 1;
  if ( *a3 >= v16 )
  {
    v18 = v15;
    memcpy_0(a4, Src, v15);
    *((_BYTE *)a4 + v18) = 0;
    result = 0LL;
    *a3 = v16;
  }
  else
  {
    *a3 = v16;
    return 122LL;
  }
  return result;
}
