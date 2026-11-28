/*
 * XREFs of ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x1801CE4C4
 * Callers:
 *     ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801BE580 (-ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z @ 0x1801CF074 (-_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEA.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     McTemplateU0zq_EventWriteTransfer @ 0x1801936D0 (McTemplateU0zq_EventWriteTransfer.c)
 *     ?ResetDomain@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEBG@Z @ 0x1801CE25C (-ResetDomain@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEBG@Z.c)
 *     ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z @ 0x1801CE6A8 (-_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z.c)
 */

__int64 __fastcall CConnectedSearchTransport::SetPreferDomain(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  unsigned int v4; // edi
  const wchar_t **v5; // rbx
  __int64 v6; // r9
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rsi
  RTL_SRWLOCK *v10; // rbx
  RTL_SRWLOCK *v12; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)CConnectedSearchTransport::_CheckPreferDomain((CConnectedSearchTransport *)this, a2) >= 0 )
  {
    AcquireSRWLockExclusive(this + 14);
    v12 = this + 14;
    v5 = (const wchar_t **)&this[15];
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&this[15],
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL,
           v6);
    v9 = 8LL;
    v4 = v7;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
      McTemplateU0zq_EventWriteTransfer(v8, &ConnectedSearch_DomainUpdated, *v5, v7);
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
    v10 = (RTL_SRWLOCK *)&unk_180546FA8;
    do
    {
      CConnectedSearchTransport::CConnectedEndpoint::ResetDomain(v10, a2);
      v10 += 25;
      --v9;
    }
    while ( v9 );
  }
  return v4;
}
