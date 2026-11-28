/*
 * XREFs of ?RemoveFromChainInternal@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@IEAAXAEAVChainLinkNotifier@12345@@Z @ 0x1802BA228
 * Callers:
 *     ?RemoveFromChainIfPreviousMatches@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@AEAAJPEAUIChainLink@2345@@Z @ 0x1802BA100 (-RemoveFromChainIfPreviousMatches@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windo.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@PEAUIChainLink@3456@1W4ChainLinkEventType@3456@@Z @ 0x1802B5460 (-AddNotification@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Wind.c)
 *     ?AddNotification@ChainLinkNotifier@?$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@Internal@Windows@@QEAAXPEAV23456@W4ChainLinkEventTypeInternal@23456@@Z @ 0x1802B54D0 (-AddNotification@ChainLinkNotifier@-$ChainLink@VObjectWithSrwLock@@@Chaining@Shell@_ea_1802B54D0.c)
 */

__int64 __fastcall Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::RemoveFromChainInternal(
        __int64 a1,
        __int64 a2)
{
  __int64 *v2; // rsi
  __int64 *v4; // rbx
  __int64 v6; // r8
  __int64 *v7; // rbp
  __int64 *v8; // rbx

  v2 = *(__int64 **)(a1 + 40);
  v4 = *(__int64 **)(a1 + 32);
  if ( v2 - v4 )
  {
    while ( v4 != v2 )
      Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
        a2,
        a1,
        *v4++,
        a1,
        0);
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(a2, a1, 2);
  }
  v6 = *(_QWORD *)(a1 + 56);
  if ( v6 )
  {
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(
      a2,
      a1,
      v6,
      a1,
      1u);
    Windows::Internal::Shell::Chaining::ChainLink<ObjectWithSrwLock>::ChainLinkNotifier::AddNotification(a2, a1, 1);
    ++*(_DWORD *)(a1 + 64);
    *(_BYTE *)(a1 + 80) = 1;
  }
  v7 = *(__int64 **)(a1 + 40);
  v8 = *(__int64 **)(a1 + 32);
  if ( v8 != v7 )
  {
    do
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8++);
    while ( v8 != v7 );
    v8 = *(__int64 **)(a1 + 32);
  }
  *(_QWORD *)(a1 + 40) = v8;
  return Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 56));
}
