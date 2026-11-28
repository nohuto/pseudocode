/*
 * XREFs of ??$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@@@Z @ 0x18041861C
 * Callers:
 *     CPinnedPeopleList_CreateInstance @ 0x18041B2F0 (CPinnedPeopleList_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180151450 (--1-$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CPinnedPeopleList@@QEAA@XZ @ 0x180418AF4 (--0CPinnedPeopleList@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCPinnedPeopleList@@@WRL@Microsoft@@QEAAXPEAVCPinnedPeopleList@@@Z @ 0x1804193E4 (-Attach@-$ComPtr@VCPinnedPeopleList@@@WRL@Microsoft@@QEAAXPEAVCPinnedPeopleList@@@Z.c)
 *     ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z @ 0x18041A6C4 (-RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPinnedPeopleList,CPinnedPeopleList,>(
        CPinnedPeopleList **a1)
{
  void *v2; // rax
  int v3; // edi
  CPinnedPeopleList *v4; // rax
  CPinnedPeopleList *v5; // rbx
  struct IPeopleRegistryAccess *v6; // rdx
  CPinnedPeopleList *v8; // [rsp+30h] [rbp+8h] BYREF
  void *v9; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v2;
  v8 = (CPinnedPeopleList *)v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v9);
    return (unsigned int)v3;
  }
  v4 = CPinnedPeopleList::CPinnedPeopleList((CPinnedPeopleList *)v2);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<CPinnedPeopleList>::Attach(&v8, v4);
  v9 = 0LL;
  v5 = v8;
  v3 = CPinnedPeopleList::RuntimeClassInitialize(v8, v6);
  if ( v3 < 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
    goto LABEL_5;
  }
  if ( v5 )
    (*(void (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)v5 + 8LL))(v5);
  *a1 = v5;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  return 0LL;
}
