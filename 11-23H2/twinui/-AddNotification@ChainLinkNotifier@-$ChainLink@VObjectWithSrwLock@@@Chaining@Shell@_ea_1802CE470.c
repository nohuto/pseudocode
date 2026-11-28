/*
 * XREFs of ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@W4ChainLinkEventTypeInternal@23456@@Z @ 0x1802CE470
 * Callers:
 *     ?RemoveFromChainInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXAEAVChainLinkNotifier@12345@@Z @ 0x1802D2C48 (-RemoveFromChainInternal@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAX.c)
 * Callees:
 *     ??4?$ComPtr@V?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@QEAAAEAV012@PEAV?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@@Z @ 0x1802CDE6C (--4-$ComPtr@V-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@@WRL@Microsoft@@Q.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>>::operator=(
    (__int64 *)(a1 + 8),
    a2);
  for ( result = a1 + 64; result != a1 + 80; result += 8LL )
  {
    if ( !*(_BYTE *)(result + 4) )
    {
      *(_DWORD *)result = a3;
      *(_BYTE *)(result + 4) = 1;
      return result;
    }
  }
  return result;
}
