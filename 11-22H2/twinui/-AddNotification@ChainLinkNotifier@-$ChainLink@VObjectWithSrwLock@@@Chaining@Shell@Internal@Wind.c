/*
 * XREFs of ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@PEAUIChainLink@3456@1W4ChainLinkEventType@3456@@Z @ 0x1802CE970
 * Callers:
 *     ?AppendChainLinkInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJPEAUIChainLink@2345@AEAVChainLinkNotifier@12345@@Z @ 0x1802CEBA4 (-AppendChainLinkInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAJ.c)
 *     ?RemoveFromChainInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXAEAVChainLinkNotifier@12345@@Z @ 0x1802D31B8 (-RemoveFromChainInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAX.c)
 * Callees:
 *     ??4?$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIChainLink@Chaining@Shell@Internal@Windows@@@Z @ 0x1801112CE (--4-$ComPtr@UIChainLink@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAUIChainL.c)
 *     ??4?$ComPtr@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAV?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@@Z @ 0x1802CE3DC (--4-$ComPtr@V-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@Q.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v8; // rbx
  __int64 result; // rax

  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>>::operator=(
    (__int64 *)(a1 + 8),
    a2);
  v8 = a1 + 16;
  result = v8 + 48;
  while ( v8 != result )
  {
    if ( !*(_QWORD *)v8 )
    {
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=((__int64 *)v8, a3);
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::IChainLink>::operator=((__int64 *)(v8 + 8), a4);
      result = a5;
      *(_DWORD *)(v8 + 16) = a5;
      return result;
    }
    v8 += 24LL;
  }
  return result;
}
