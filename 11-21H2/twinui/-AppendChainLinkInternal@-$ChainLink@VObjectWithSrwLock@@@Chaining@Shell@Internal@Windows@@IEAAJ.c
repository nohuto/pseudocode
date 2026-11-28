/*
 * XREFs of ?AppendChainLinkInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIChainLink@2345@AEAVChainLinkNotifier@12345@@Z @ 0x1802B5694
 * Callers:
 *     ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@@Z @ 0x1802B5580 (-AppendChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUICha.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18005B7D4 (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@PEAUIChainLink@3456@1W4ChainLinkEventType@3456@@Z @ 0x1802B5460 (-AddNotification@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Wind.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1802BF8BC (-_Reserve@-$vector@V-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V-$all.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendChainLinkInternal(
        __int64 a1,
        struct IUnknown *a2,
        __int64 a3)
{
  __int64 v3; // rdi
  struct IUnknown **v5; // rbx
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rdx
  struct IUnknown **v12; // rbp
  __int64 *v13; // rcx
  __int64 v14; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v16; // [rsp+50h] [rbp+8h] BYREF

  v3 = a1 + 32;
  v5 = *(struct IUnknown ***)(a1 + 32);
  v8 = (__int64)(*(_QWORD *)(a1 + 40) - (_QWORD)v5) >> 3;
  if ( v8 )
  {
    v16 = 0;
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, int *))v5[v8 - 1]->__vftable[2].QueryInterface)(v5[v8 - 1], &v16);
    if ( v9 < 0 )
    {
      v10 = 287LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (int)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
    if ( !v16 )
    {
      v9 = -2147024811;
      v10 = 288LL;
      goto LABEL_4;
    }
    v5 = *(struct IUnknown ***)v3;
  }
  v12 = *(struct IUnknown ***)(a1 + 40);
  while ( v5 != v12 && !(unsigned int)SHIsSameObject(*v5, a2) )
    ++v5;
  if ( v5 != *(struct IUnknown ***)(a1 + 40) )
  {
    v9 = -2147024811;
    v10 = 297LL;
    goto LABEL_4;
  }
  v13 = *(__int64 **)(v3 + 8);
  if ( v13 == *(__int64 **)(v3 + 16) )
  {
    std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>::_Reserve(v3);
    v13 = *(__int64 **)(v3 + 8);
  }
  *v13 = (__int64)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v13);
  *(_QWORD *)(v3 + 8) += 8LL;
  v14 = *(_QWORD *)(a1 + 56);
  if ( v14 )
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
      a3,
      a1,
      v14,
      (__int64)a2,
      2u);
  ++*(_DWORD *)(a1 + 64);
  return 0LL;
}
