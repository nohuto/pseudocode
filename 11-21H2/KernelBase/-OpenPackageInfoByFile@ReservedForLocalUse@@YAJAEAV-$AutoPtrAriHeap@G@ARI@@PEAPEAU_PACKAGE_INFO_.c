/*
 * XREFs of ?OpenPackageInfoByFile@ReservedForLocalUse@@YAJAEAV?$AutoPtrAriHeap@G@ARI@@PEAPEAU_PACKAGE_INFO_REFERENCE@@@Z @ 0x18000AE48
 * Callers:
 *     OpenPackageInfoByFullNameForUser @ 0x18000B380 (OpenPackageInfoByFullNameForUser.c)
 *     OpenPackageInfoByFullNameForMachine @ 0x180120600 (OpenPackageInfoByFullNameForMachine.c)
 * Callees:
 *     ??0ProcessPackageGraphEntry@ARI@@QEAA@XZ @ 0x18000A93C (--0ProcessPackageGraphEntry@ARI@@QEAA@XZ.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18000B1F8 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z @ 0x18000B214 (-Open@DependencyMiniRepository@ARI@@YAJPEBGPEA_KPEAPEAX2@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001A5F8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z @ 0x18001B49C (-Attach@ProcessPackageGraphEntry@ARI@@QEAAJPEBXPEBGW4ProcessPackageGraphEntryFlags@2@@Z.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18001BB98 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 */

__int64 __fastcall ReservedForLocalUse::OpenPackageInfoByFile(
        ARI::DependencyMiniRepository **a1,
        ARI::ProcessPackageGraphEntry **a2)
{
  int v4; // eax
  unsigned int v5; // ebp
  unsigned int *v6; // rbx
  ARI *v7; // rax
  void *v8; // rdx
  ARI *v9; // rdi
  ARI::ProcessPackageGraphEntry *v10; // rax
  void *v11; // rdx
  ARI::ProcessPackageGraphEntry *v12; // rax
  ARI::ProcessPackageGraphEntry *v13; // r14
  ARI *v14; // rsi
  int v15; // eax
  void *v17; // [rsp+20h] [rbp-58h] BYREF
  void *Src; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int16 v19[36]; // [rsp+30h] [rbp-48h] BYREF

  v4 = ARI::DependencyMiniRepository::Open(*a1, v19, (unsigned __int64 *)&Src, &v17, (void **)0xFFFFFFFFFFFFFFFFLL);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = (unsigned int *)Src;
    v7 = (ARI *)ARI::Allocate<unsigned char>(*((unsigned int *)Src + 2));
    v9 = v7;
    if ( !v7 )
    {
      v5 = 8;
LABEL_8:
      ARI::Free(v9, v8);
      if ( v6 )
        NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
      goto LABEL_10;
    }
    memcpy_0(v7, v6, v6[2]);
    NtUnmapViewOfSection((HANDLE)0xFFFFFFFFFFFFFFFFLL, v6);
    v6 = 0LL;
    v10 = (ARI::ProcessPackageGraphEntry *)ARI::Allocate<unsigned char>(176LL);
    if ( v10 )
    {
      v12 = ARI::ProcessPackageGraphEntry::ProcessPackageGraphEntry(v10);
      v13 = v12;
      v14 = v12;
      if ( v12 )
      {
        v15 = ARI::ProcessPackageGraphEntry::Attach(v12, v9, *a1, 1LL);
        v5 = v15;
        if ( v15 < 0 )
        {
          if ( (v15 & 0x1FFF0000) == 0x70000 )
            v5 = (unsigned __int16)v15;
        }
        else
        {
          v9 = 0LL;
          *a2 = v13;
          v14 = 0LL;
          v5 = 0;
        }
        goto LABEL_7;
      }
    }
    else
    {
      v14 = 0LL;
    }
    v5 = 8;
LABEL_7:
    ARI::Free(v14, v11);
    goto LABEL_8;
  }
  if ( (v4 & 0x1FFF0000) == 0x70000 )
  {
    v5 = (unsigned __int16)v4;
    if ( (unsigned __int16)v4 == 2 || (unsigned __int16)v4 == 3 )
      v5 = 1168;
  }
LABEL_10:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v17);
  return v5;
}
