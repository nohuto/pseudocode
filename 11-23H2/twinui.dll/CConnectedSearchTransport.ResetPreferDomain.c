/*
 * XREFs of ?ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     ?ResetDomain@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

void __fastcall CConnectedSearchTransport::ResetPreferDomain(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 v3; // r8
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+38h] [rbp-20h] BYREF

  v1 = this + 14;
  AcquireSRWLockExclusive(this + 14);
  v4 = v1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&this[15]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_DomainRedirectFallback,
      v3,
      1u,
      &v5);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
}
