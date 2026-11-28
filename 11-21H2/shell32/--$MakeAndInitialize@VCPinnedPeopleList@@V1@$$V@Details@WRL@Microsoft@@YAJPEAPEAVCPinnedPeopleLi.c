/*
 * XREFs of ??$MakeAndInitialize@VCPinnedPeopleList@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCPinnedPeopleList@@@Z @ 0x1803975FC
 * Callers:
 *     CPinnedPeopleList_CreateInstance @ 0x18039A0B0 (CPinnedPeopleList_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CPinnedPeopleList@@QEAA@XZ @ 0x180397AF8 (--0CPinnedPeopleList@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCPinnedPeopleList@@@WRL@Microsoft@@QEAAXPEAVCPinnedPeopleList@@@Z @ 0x180398338 (-Attach@-$ComPtr@VCPinnedPeopleList@@@WRL@Microsoft@@QEAAXPEAVCPinnedPeopleList@@@Z.c)
 *     ?RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z @ 0x180399484 (-RuntimeClassInitialize@CPinnedPeopleList@@QEAAJPEAUIPeopleRegistryAccess@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPinnedPeopleList,CPinnedPeopleList,>(
        CPinnedPeopleList **a1)
{
  CPinnedPeopleList *v2; // rax
  int v3; // esi
  CPinnedPeopleList *v4; // rax
  CPinnedPeopleList *v5; // rbx
  struct IPeopleRegistryAccess *v6; // rdx
  CPinnedPeopleList *v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h]

  *a1 = 0LL;
  v2 = (CPinnedPeopleList *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v2;
  if ( v2 )
  {
    v4 = CPinnedPeopleList::CPinnedPeopleList(v2);
    v8 = 0LL;
    Microsoft::WRL::ComPtr<CPinnedPeopleList>::Attach(&v8, v4);
    v9 = 0LL;
    v5 = v8;
    v3 = CPinnedPeopleList::RuntimeClassInitialize(v8, v6);
    if ( v3 >= 0 )
    {
      if ( v5 )
        (*(void (__fastcall **)(CPinnedPeopleList *))(*(_QWORD *)v5 + 8LL))(v5);
      *a1 = v5;
      v3 = 0;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
