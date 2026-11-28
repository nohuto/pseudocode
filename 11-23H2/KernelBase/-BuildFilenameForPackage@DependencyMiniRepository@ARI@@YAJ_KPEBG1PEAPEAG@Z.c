/*
 * XREFs of ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180017FA8
 * Callers:
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180009410 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800175F4 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18006E370 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x180150700 (OpenPackageInfoByFullNameForMachine.c)
 * Callees:
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180019F40 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x18001AA6C (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001AAA0 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001C654 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001D5E8 (-Free@ARI@@YAXPEAX@Z.c)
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
  unsigned __int16 *v13; // rbx
  int SystemMetadataPathForPackage; // eax
  void *v15; // rdx
  unsigned int v16; // edi
  unsigned __int64 v17; // rax
  __int64 v18; // rbp
  unsigned __int64 v19; // r14
  unsigned __int16 *v20; // rcx
  void *v21; // rdx
  unsigned __int64 v22; // rsi
  __int64 v23; // rax
  unsigned __int16 *v24; // rdi
  unsigned __int64 v25; // rdx
  char *v26; // r9
  _WORD *v27; // rcx
  __int16 v28; // ax
  _WORD *v29; // rax
  void *v30; // rdx
  unsigned __int16 v31[2]; // [rsp+20h] [rbp-38h] BYREF

  *(_DWORD *)v31 = 0;
  result = ARI::Internal::GetSystemMetadataPathForPackage(a3, v31, 0LL, a4);
  if ( (_DWORD)result == 122 )
  {
    v9 = (char *)this + *(unsigned int *)v31 + 9;
    v10 = (unsigned int *)ARI::Allocate<unsigned short>(v9);
    v13 = (unsigned __int16 *)v10;
    if ( !v10 )
    {
      ARI::Free(0LL, v11);
      return 2147942414LL;
    }
    *(_DWORD *)v31 = (_DWORD)v9;
    SystemMetadataPathForPackage = ARI::Internal::GetSystemMetadataPathForPackage(a3, v31, v10, v12);
    v16 = SystemMetadataPathForPackage;
    if ( SystemMetadataPathForPackage )
    {
      if ( SystemMetadataPathForPackage > 0 )
        v16 = (unsigned __int16)SystemMetadataPathForPackage | 0x80070000;
      goto LABEL_16;
    }
    v17 = (unsigned int)(*(_DWORD *)v31 - 1);
    v18 = (unsigned int)v17;
    v19 = (unsigned __int64)&v9[-(unsigned int)v17];
    v15 = (void *)v17;
    v20 = &v13[v17];
    if ( (unsigned __int64)v9 <= 0x104 )
    {
LABEL_5:
      RtlStringCchPrintfW(v20, v19, L"\\%s.pckgdep", a2);
      *(_QWORD *)a4 = v13;
      ARI::Free(0LL, v21);
      return 0LL;
    }
    if ( (unsigned int)v17 >= 4 && *(_QWORD *)v13 == 0x5C003F005C005CLL )
    {
      if ( (unsigned __int64)v9 <= 0x8000 )
        goto LABEL_5;
    }
    else
    {
      v22 = (unsigned __int64)(v9 + 4);
      if ( v22 <= 0x8000 )
      {
        v23 = ARI::Allocate<unsigned short>(v22);
        v24 = (unsigned __int16 *)v23;
        if ( v23 )
        {
          if ( v22 )
          {
            v25 = v22;
            v26 = (char *)L"\\\\?\\" - v23;
            v27 = (_WORD *)v23;
            do
            {
              if ( !(2147483646 - v22 + v25) )
                break;
              v28 = *(_WORD *)((char *)v27 + (_QWORD)v26);
              if ( !v28 )
                break;
              *v27++ = v28;
              --v25;
            }
            while ( v25 );
            v29 = v27 - 1;
            if ( v25 )
              v29 = v27;
            *v29 = 0;
          }
          RtlStringCchCatW(v24, v22, v13);
          if ( v13 != v24 )
          {
            ARI::Free((ARI *)v13, v30);
            v13 = v24;
          }
          v20 = &v13[v18 + 4];
          goto LABEL_5;
        }
        v16 = -2147024882;
LABEL_16:
        ARI::Free((ARI *)v13, v15);
        return v16;
      }
    }
    v16 = -2147024690;
    goto LABEL_16;
  }
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
