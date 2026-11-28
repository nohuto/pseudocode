/*
 * XREFs of ??$MakeAndInitialize@VCPinnedPeopleList@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x180418530
 * Callers:
 *     ?CreateInstance@?$SimpleClassFactory@VCPinnedPeopleList@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180419520 (-CreateInstance@-$SimpleClassFactory@VCPinnedPeopleList@@$0A@@WRL@Microsoft@@UEAAJPEAUIUnknown@@.c)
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
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPinnedPeopleList,IUnknown,>(_QWORD *a1)
{
  void *v2; // rax
  int v3; // edi
  CPinnedPeopleList *v4; // rax
  CPinnedPeopleList *v5; // rbx
  struct IPeopleRegistryAccess *v6; // rdx
  unsigned int v8; // ebx
  CPinnedPeopleList *v9; // [rsp+30h] [rbp+8h] BYREF
  void *v10; // [rsp+38h] [rbp+10h] BYREF

  *a1 = 0LL;
  v2 = operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  v9 = (CPinnedPeopleList *)v2;
  if ( !v2 )
  {
    v3 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<CreateObjectTaskServer>::~MakeAllocator<CreateObjectTaskServer>(&v10);
    return (unsigned int)v3;
  }
  v4 = CPinnedPeopleList::CPinnedPeopleList((CPinnedPeopleList *)v2);
  v9 = 0LL;
  Microsoft::WRL::ComPtr<CPinnedPeopleList>::Attach(&v9, v4);
  v10 = 0LL;
  v5 = v9;
  v3 = CPinnedPeopleList::RuntimeClassInitialize(v9, v6);
  if ( v3 < 0 )
  {
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
    goto LABEL_5;
  }
  v8 = (**(__int64 (__fastcall ***)(CPinnedPeopleList *, GUID *, _QWORD *))v5)(
         v5,
         &GUID_00000000_0000_0000_c000_000000000046,
         a1);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
  return v8;
}
