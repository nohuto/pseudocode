/*
 * XREFs of ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180024964
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x1800753C0 (-Initialize@Globals@ARI@@SAJXZ.c)
 *     ?LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180076CB0 (-LoadContextForChildProcess@CreateProcessExtensions@ARI@@YAJPEAXPEBGHPEAU_APPX_PROCESS_CONTEXT@@.c)
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x180077F84 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x180100C80 (OpenPackageInfoByFullNameForMachine.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x180024AC4 (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180025160 (-GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A5908 (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A6CA0 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A7C40 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?StartsWith@String@Common@@SAHPEBG_K01@Z @ 0x180125B20 (-StartsWith@String@Common@@SAHPEBG_K01@Z.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::BuildFilenameForPackage(
        ARI::DependencyMiniRepository *this,
        __int64 a2,
        ARI::Internal *a3,
        unsigned __int16 *a4)
{
  __int64 result; // rax
  char *v9; // rsi
  unsigned int *v10; // rax
  unsigned __int16 *v11; // r9
  unsigned __int16 *v12; // rbx
  int SystemMetadataPathForPackage; // eax
  const unsigned __int16 *v14; // r8
  unsigned __int64 v15; // r9
  unsigned int v16; // edi
  __int64 v17; // rbp
  unsigned __int64 v18; // r14
  unsigned __int16 *v19; // r10
  unsigned __int64 v20; // rsi
  unsigned __int16 *v21; // rax
  unsigned __int16 *v22; // rdi
  unsigned __int16 v23[2]; // [rsp+20h] [rbp-28h] BYREF

  *(_DWORD *)v23 = 0;
  result = ARI::Internal::GetSystemMetadataPathForPackage(a3, v23, 0LL, a4);
  if ( (_DWORD)result == 122 )
  {
    v9 = (char *)this + *(unsigned int *)v23 + 9;
    v10 = (unsigned int *)ARI::Allocate<unsigned short>(v9);
    v12 = (unsigned __int16 *)v10;
    if ( !v10 )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      return 2147942414LL;
    }
    *(_DWORD *)v23 = (_DWORD)v9;
    SystemMetadataPathForPackage = ARI::Internal::GetSystemMetadataPathForPackage(a3, v23, v10, v11);
    v16 = SystemMetadataPathForPackage;
    if ( SystemMetadataPathForPackage )
    {
      if ( SystemMetadataPathForPackage > 0 )
        v16 = (unsigned __int16)SystemMetadataPathForPackage | 0x80070000;
      goto LABEL_9;
    }
    v17 = (unsigned int)(*(_DWORD *)v23 - 1);
    v18 = (unsigned __int64)&v9[-v17];
    v19 = &v12[v17];
    if ( (unsigned __int64)v9 <= 0x104 )
    {
LABEL_5:
      RtlStringCchPrintfW(v19, v18, L"\\%s.pckgdep", a2);
      *(_QWORD *)a4 = v12;
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
      return 0LL;
    }
    if ( (unsigned int)Common::String::StartsWith(v12, (unsigned int)(*(_DWORD *)v23 - 1), v14, v15) )
    {
      if ( (unsigned __int64)v9 <= 0x8000 )
        goto LABEL_5;
    }
    else
    {
      v20 = (unsigned __int64)(v9 + 4);
      if ( v20 <= 0x8000 )
      {
        v21 = (unsigned __int16 *)ARI::Allocate<unsigned short>(v20);
        v22 = v21;
        if ( v21 )
        {
          RtlStringCchCopyW(v21, v20, L"\\\\?\\");
          RtlStringCchCatW(v22, v20, v12);
          if ( v12 != v22 )
          {
            AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v12);
            v12 = v22;
          }
          v19 = &v12[v17 + 4];
          goto LABEL_5;
        }
        v16 = -2147024882;
LABEL_9:
        AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v12);
        return v16;
      }
    }
    v16 = -2147024690;
    goto LABEL_9;
  }
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
