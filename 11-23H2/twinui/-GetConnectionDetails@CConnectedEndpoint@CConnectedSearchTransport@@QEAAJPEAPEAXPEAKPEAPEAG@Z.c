/*
 * XREFs of ?GetConnectionDetails@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAXPEAKPEAPEAG@Z @ 0x1801CDED4
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801CF074 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007017C (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180152E60 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ @ 0x1801CE794 (-_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ.c)
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::GetConnectionDetails(
        RTL_SRWLOCK *this,
        void **a2,
        unsigned int *a3,
        unsigned __int16 **a4)
{
  int v8; // ebx
  RTL_SRWLOCK *v10; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  *a4 = 0LL;
  *a3 = 0;
  v8 = CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized((CConnectedSearchTransport::CConnectedEndpoint *)this);
  if ( v8 >= 0 )
  {
    AcquireSRWLockShared(this + 4);
    v10 = this + 4;
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(&this[10].Ptr, a4);
    if ( v8 >= 0 )
    {
      *a2 = this[5].Ptr;
      *a3 = (unsigned int)this[6].Ptr;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v10);
  }
  return (unsigned int)v8;
}
