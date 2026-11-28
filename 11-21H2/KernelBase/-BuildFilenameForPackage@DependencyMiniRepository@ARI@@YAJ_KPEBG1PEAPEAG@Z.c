/*
 * XREFs of ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x18000C9A0
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000AF7C (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x18000B720 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x1800186E4 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x180120600 (OpenPackageInfoByFullNameForMachine.c)
 * Callees:
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000B648 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18000C694 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18000D39C (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001A5F8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x18001AADC (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::BuildFilenameForPackage(
        ARI::DependencyMiniRepository *this,
        __int64 a2,
        const unsigned __int16 *a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax
  char *v9; // rsi
  unsigned int *v10; // rax
  void *v11; // rdx
  unsigned __int16 *v12; // r9
  ARI *v13; // rbx
  int SystemMetadataPathForPackage; // eax
  unsigned int v15; // edi
  __int64 v16; // rbp
  __int64 v17; // r14
  unsigned __int16 *v18; // r10
  unsigned __int64 v19; // rsi
  __int64 v20; // rax
  unsigned __int16 *v21; // rdi
  unsigned __int64 v22; // rdx
  char *v23; // r9
  _WORD *v24; // rcx
  __int16 v25; // ax
  _WORD *v26; // rax
  void *v27; // rdx
  unsigned __int16 v28[2]; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)v28 = 0;
  result = ARI::Internal::GetSystemMetadataPathForPackage(a3, v28, 0LL, a4);
  if ( (_DWORD)result == 122 )
  {
    v9 = (char *)this + *(unsigned int *)v28 + 9;
    v10 = (unsigned int *)ARI::Allocate<unsigned short>(v9);
    v13 = (ARI *)v10;
    if ( v10 )
    {
      *(_DWORD *)v28 = (_DWORD)v9;
      SystemMetadataPathForPackage = ARI::Internal::GetSystemMetadataPathForPackage(a3, v28, v10, v12);
      v15 = SystemMetadataPathForPackage;
      if ( SystemMetadataPathForPackage )
      {
        if ( SystemMetadataPathForPackage > 0 )
          v15 = (unsigned __int16)SystemMetadataPathForPackage | 0x80070000;
        goto LABEL_6;
      }
      v16 = (unsigned int)(*(_DWORD *)v28 - 1);
      v17 = (__int64)&v9[-v16];
      v18 = (unsigned __int16 *)((char *)v13 + 2 * v16);
      if ( (unsigned __int64)v9 <= 0x104 )
        goto LABEL_5;
      if ( (unsigned int)v16 >= 4 && *(_QWORD *)v13 == 0x5C003F005C005CLL )
      {
        if ( (unsigned __int64)v9 > 0x8000 )
        {
LABEL_15:
          v15 = -2147024690;
          goto LABEL_6;
        }
LABEL_5:
        RtlStringCchPrintfW(v18, v17, L"\\%s.pckgdep", a2);
        v15 = 0;
        *(_QWORD *)a4 = v13;
        v13 = 0LL;
LABEL_6:
        ARI::Free(v13, v11);
        return v15;
      }
      v19 = (unsigned __int64)(v9 + 4);
      if ( v19 > 0x8000 )
        goto LABEL_15;
      v20 = ARI::Allocate<unsigned short>(v19);
      v21 = (unsigned __int16 *)v20;
      if ( v20 )
      {
        if ( v19 )
        {
          v22 = v19;
          v23 = (char *)L"\\\\?\\" - v20;
          v24 = (_WORD *)v20;
          do
          {
            if ( !(2147483646 - v19 + v22) )
              break;
            v25 = *(_WORD *)((char *)v24 + (_QWORD)v23);
            if ( !v25 )
              break;
            *v24++ = v25;
            --v22;
          }
          while ( v22 );
          v26 = v24 - 1;
          if ( v22 )
            v26 = v24;
          *v26 = 0;
        }
        RtlStringCchCatW(v21, v19, (char *)v13);
        if ( v13 != (ARI *)v21 )
        {
          ARI::Free(v13, v27);
          v13 = (ARI *)v21;
        }
        v18 = (unsigned __int16 *)((char *)v13 + 2 * (unsigned int)v16 + 8);
        goto LABEL_5;
      }
    }
    v15 = -2147024882;
    goto LABEL_6;
  }
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
