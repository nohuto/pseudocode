/*
 * XREFs of ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ
 * Callers:
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?GetSQMIDHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z
 *     ?ResetDomain@CConnectedSearchShellService@@UEAAJXZ
 * Callees:
 *     ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnectedSearchTransport@@@Z
 *     ?Advise@CConnectedSearchTransport@@QEAAJPEAUIConnectedSearchLogger@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CConnectedSearchShellService::_EnsureCommonComponentsInitialized(CConnectedSearchShellService *this)
{
  int v1; // esi
  RTL_SRWLOCK *v3; // rbx
  char v4; // al
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( !*((_BYTE *)this + 256) )
  {
    v3 = (RTL_SRWLOCK *)((char *)this + 248);
    AcquireSRWLockExclusive((PSRWLOCK)this + 31);
    v4 = *((_BYTE *)this + 256);
    v6 = v3;
    if ( !v4 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 33);
      v1 = Microsoft::WRL::Details::MakeAndInitialize<CConnectedSearchTransport,CConnectedSearchTransport,>((CConnectedSearchTransport **)this + 33);
      if ( v1 >= 0 )
      {
        v1 = CConnectedSearchTransport::Advise(
               *((CConnectedSearchTransport **)this + 33),
               (struct IConnectedSearchLogger *)(((unsigned __int64)this + 104) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
        *((_BYTE *)this + 256) = v1 >= 0;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  }
  return (unsigned int)v1;
}
