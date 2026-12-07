/*
 * XREFs of ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z
 * Callees:
 *     ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?ResetDomain@CConnectedEndpoint@CConnectedSearchTransport@@QEAAJPEBG@Z
 *     McTemplateU0zq_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchTransport::SetPreferDomain(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  unsigned int v4; // edi
  const wchar_t **v5; // rbx
  int v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rsi
  RTL_SRWLOCK *v9; // rbx
  RTL_SRWLOCK *v11; // [rsp+40h] [rbp+18h] BYREF

  v4 = 0;
  if ( (int)CConnectedSearchTransport::_CheckPreferDomain((CConnectedSearchTransport *)this, a2) >= 0 )
  {
    AcquireSRWLockExclusive(this + 14);
    v11 = this + 14;
    v5 = (const wchar_t **)&this[15];
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&this[15],
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    v8 = 8LL;
    v4 = v6;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0zq_EventWriteTransfer(v7, &ConnectedSearch_DomainUpdated, *v5, v6);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
    v9 = (RTL_SRWLOCK *)&unk_180546FA8;
    do
    {
      CConnectedSearchTransport::CConnectedEndpoint::ResetDomain(v9, a2);
      v9 += 25;
      --v8;
    }
    while ( v8 );
  }
  return v4;
}
