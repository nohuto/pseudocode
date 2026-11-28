/*
 * XREFs of ?AppendChainLinkInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIChainLink@2345@AEAVChainLinkNotifier@12345@@Z @ 0x1802CEBA4
 * Callers:
 *     ?AppendChainLink@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUIChainLink@2345@@Z @ 0x1802CEA90 (-AppendChainLink@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@MEAAJPEAUICha.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001199C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800230AC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@PEAUIChainLink@3456@1W4ChainLinkEventType@3456@@Z @ 0x1802CE970 (-AddNotification@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Wind.c)
 *     ?_Reserve@?$vector@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@@std@@@std@@IEAAX_K@Z @ 0x1802D7F0C (-_Reserve@-$vector@V-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@V-$all.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::AppendChainLinkInternal(
        __int64 a1,
        struct IUnknown *a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v5; // rax
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // edi
  __int64 v12; // rdx
  struct IUnknown **v13; // r14
  struct IUnknown **i; // rdi
  __int64 *v15; // rcx
  __int64 v16; // r8
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v18; // [rsp+50h] [rbp+8h] BYREF

  v3 = a1 + 32;
  v5 = *(_QWORD *)(a1 + 32);
  v8 = (*(_QWORD *)(a1 + 40) - v5) >> 3;
  if ( v8 )
  {
    v18 = 0;
    v9 = (*(__int64 (__fastcall **)(_QWORD, int *))(**(_QWORD **)(v5 + 8 * v8 - 8) + 48LL))(
           *(_QWORD *)(v5 + 8 * v8 - 8),
           &v18);
    v10 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11F,
        (int)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
        (const char *)(unsigned int)v9);
      return v10;
    }
    if ( !v18 )
    {
      v12 = 288LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (int)"onecoreuap\\internal\\shell\\inc\\chaininghelpers.h",
        (const char *)0x80070055LL);
      return 2147942485LL;
    }
  }
  v13 = *(struct IUnknown ***)(a1 + 40);
  for ( i = *(struct IUnknown ***)v3; i != v13 && !(unsigned int)SHIsSameObject(*i, a2); ++i )
    ;
  if ( i != *(struct IUnknown ***)(a1 + 40) )
  {
    v12 = 297LL;
    goto LABEL_6;
  }
  if ( *(_QWORD *)(v3 + 8) == *(_QWORD *)(v3 + 16) )
    std::vector<Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>>::_Reserve(v3);
  v15 = *(__int64 **)(v3 + 8);
  *v15 = (__int64)a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15);
  *(_QWORD *)(v3 + 8) += 8LL;
  v16 = *(_QWORD *)(a1 + 56);
  if ( v16 )
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
      a3,
      a1,
      v16,
      (__int64)a2,
      2u);
  ++*(_DWORD *)(a1 + 64);
  return 0LL;
}
