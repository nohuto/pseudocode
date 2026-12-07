/*
 * XREFs of ?GetUrl@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEAPEAG@Z
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     ?GetCookieValue@CConnectedSearchTransport@@QEAAJW4HttpEndpoint@1@PEBGPEAPEAG@Z
 *     ?RuntimeClassInitialize@CTemplateDownloadTask@@QEAAJPEAVCConnectedSearchTransport@@I_NPEBGPEAUIConnectedSearchLogger@@@Z
 * Callees:
 *     ?_EnsureInitialized@CConnectedEndpoint@CConnectedSearchTransport@@AEAAJXZ
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CConnectedSearchTransport::CConnectedEndpoint::GetUrl(
        CConnectedSearchTransport::CConnectedEndpoint *this,
        unsigned __int16 **a2)
{
  int v4; // ebx
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = CConnectedSearchTransport::CConnectedEndpoint::_EnsureInitialized(this);
  if ( v4 >= 0 )
  {
    AcquireSRWLockShared((PSRWLOCK)this + 4);
    v6 = (RTL_SRWLOCK *)((char *)this + 32);
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (__int64 *)this + 7,
           a2);
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  }
  return (unsigned int)v4;
}
