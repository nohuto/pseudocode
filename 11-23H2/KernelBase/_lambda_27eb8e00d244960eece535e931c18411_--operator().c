/*
 * XREFs of _lambda_27eb8e00d244960eece535e931c18411_::operator() @ 0x18014C1B4
 * Callers:
 *     ?GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z @ 0x18014C9F4 (-GetSystemMetadataPathForPackageFamily@StateSpace@@AEAAJPEAPEAUBucketRootPath@1@@Z.c)
 * Callees:
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ @ 0x180015AB8 (-Return_Win32Msg@in1diag3@details@wil@@YAJPEAXIPEBDK1ZZ.c)
 *     ??$Allocate@G@State@@YAPEAG_K@Z @ 0x18001CB90 (--$Allocate@G@State@@YAPEAG_K@Z.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18015B4FC (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 */

__int64 __fastcall lambda_27eb8e00d244960eece535e931c18411_::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4)
{
  int SystemMetadataPathForPackageFamily; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  PVOID v9; // rax
  unsigned __int16 *v10; // r9
  void **v11; // rbx
  PVOID v12; // rsi
  void *v13; // r8
  void **v14; // rcx
  const unsigned __int16 *v15; // rdx
  unsigned int v16; // eax
  char *v17; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  SystemMetadataPathForPackageFamily = ARI::Internal::GetSystemMetadataPathForPackageFamily(
                                         *(ARI::Internal **)(*(_QWORD *)a1 + 24LL),
                                         *(const unsigned __int16 **)(a1 + 8),
                                         0LL,
                                         a4);
  v6 = SystemMetadataPathForPackageFamily;
  if ( SystemMetadataPathForPackageFamily > 0 )
    v6 = (unsigned __int16)SystemMetadataPathForPackageFamily | 0x80070000;
  if ( (v6 & 0x80000000) == 0 )
  {
    v6 = -2147023537;
    v7 = 1698LL;
LABEL_5:
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)v6,
      (unsigned __int64)"GetSystemMetadataPathForPackageFamily",
      v17);
    return v6;
  }
  if ( v6 != -2147024774 )
  {
    v7 = 1700LL;
    goto LABEL_5;
  }
  v9 = State::Allocate<unsigned short>(**(unsigned int **)(a1 + 8));
  v11 = *(void ***)(a1 + 16);
  v12 = v9;
  v13 = *v11;
  if ( *v11 != v9 )
  {
    v14 = *(void ***)(a1 + 16);
    if ( v13 )
    {
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v13);
      v14 = *(void ***)(a1 + 16);
    }
    *v11 = v12;
    v13 = *v14;
  }
  v15 = *(const unsigned __int16 **)(a1 + 8);
  if ( !v13 )
  {
    v6 = -2147024882;
    LODWORD(v17) = *(_DWORD *)v15;
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6A7,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)0x8007000ELL,
      (unsigned __int64)"Allocate %u",
      v17);
    return v6;
  }
  v16 = ARI::Internal::GetSystemMetadataPathForPackageFamily(
          *(ARI::Internal **)(*(_QWORD *)a1 + 24LL),
          v15,
          (unsigned int *)v13,
          v10);
  if ( !v16 )
    return 0LL;
  LODWORD(v17) = **(_DWORD **)(a1 + 8);
  return wil::details::in1diag3::Return_Win32Msg(
           retaddr,
           (void *)0x6AA,
           (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)v16,
           (unsigned __int64)"GetSystemMetadataPathForPackageFamily %u",
           v17);
}
