/*
 * XREFs of ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801C06FC
 * Callers:
 *     ?GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801B9280 (-GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetSQMIDHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801B92D0 (-GetSQMIDHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801B9B30 (-GetUserAgentString@CConnectedSearchShellService@@UEAAJPEAPEAG@Z.c)
 *     ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x1801BE580 (-ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z.c)
 *     ?ResetDomain@CConnectedSearchShellService@@UEAAJXZ @ 0x1801BEA80 (-ResetDomain@CConnectedSearchShellService@@UEAAJXZ.c)
 *     ?_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801C0650 (-_EnsureAuthInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801C07A4 (-_EnsureDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801C0874 (-_EnsureImageDownloaderInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 *     ?_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z @ 0x1801C0950 (-_EnsureLoggerInitialized@CConnectedSearchShellService@@AEAAJPEA_N@Z.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ @ 0x1801C0A5C (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnectedSearchTransport@@@Z @ 0x1801B15E0 (--$MakeAndInitialize@VCConnectedSearchTransport@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVCConnec.c)
 *     ?Advise@CConnectedSearchTransport@@QEAAJPEAUIConnectedSearchLogger@@@Z @ 0x1801CDD80 (-Advise@CConnectedSearchTransport@@QEAAJPEAUIConnectedSearchLogger@@@Z.c)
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
