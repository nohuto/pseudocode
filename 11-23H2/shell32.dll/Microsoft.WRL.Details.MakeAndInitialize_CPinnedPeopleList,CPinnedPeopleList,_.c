/*
 * XREFs of ??$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@@@Z
 * Callers:
 *     CPinnedPeopleList_CreateInstance
 * Callees:
 *     ??0CPinnedPeopleList@@QEAA@XZ
 *     ??1?$MakeAllocator@VCreateObjectTaskServer@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCPinnedPeopleList@@@WRL@Microsoft@@QEAAXPEAVCPinnedPeopleList@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPinnedPeopleList,CPinnedPeopleList,>(
        CPinnedPeopleList **a1)
{
  void *v2; // rax
  int v3; // edi
  CPinnedPeopleList *v4; // rax
  CPinnedPeopleList *v5; // rbx
  _RTL_CRITICAL_SECTION *v6; // rdx
  __int64 v7; // r8
  int *v8; // r9
  CPinnedPeopleList *v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v2;
  v10 = (CPinnedPeopleList *)v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v11);
    return (unsigned int)v3;
  }
  v4 = CPinnedPeopleList::CPinnedPeopleList((CPinnedPeopleList *)v2);
  v10 = 0LL;
  Microsoft::WRL::ComPtr<CPinnedPeopleList>::Attach((__int64 *)&v10, (__int64)v4);
  v11 = 0LL;
  v5 = v10;
  v3 = CPinnedPeopleList::RuntimeClassInitialize(v10, v6, v7, v8);
  if ( v3 < 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
    goto LABEL_5;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)v5 + 8LL))(v5);
  }
  *a1 = v5;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v10);
  return 0LL;
}
