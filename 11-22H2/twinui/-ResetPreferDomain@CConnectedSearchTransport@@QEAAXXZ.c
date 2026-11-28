/*
 * XREFs of ?ResetPreferDomain@CConnectedSearchTransport@@QEAAXXZ @ 0x1801CE858
 * Callers:
 *     ?ResetDomain@CConnectedSearchShellService@@UEAAJXZ @ 0x1801BEFF0 (-ResetDomain@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801CF5E4 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     McGenEventWrite_EventWriteTransfer @ 0x180023A1C (McGenEventWrite_EventWriteTransfer.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 */

void __fastcall CConnectedSearchTransport::ResetPreferDomain(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v1; // rbx
  __int64 v3; // r8
  RTL_SRWLOCK *v4; // [rsp+30h] [rbp-28h] BYREF
  _BYTE v5[16]; // [rsp+38h] [rbp-20h] BYREF

  v1 = this + 14;
  AcquireSRWLockExclusive(this + 14);
  v4 = v1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&this[15]);
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McGenEventWrite_EventWriteTransfer(
      &MICROSOFT_TWINUI_PUBLISHER_Context,
      &ConnectedSearch_DomainRedirectFallback,
      v3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v5);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v4);
}
