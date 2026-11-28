/*
 * XREFs of ?RuntimeClassInitialize@CBackstackManager@@QEAAJXZ @ 0x180076568
 * Callers:
 *     ??$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800762DC (--$MakeAndInitialize@VCBackstackManager@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ @ 0x18001BCB4 (-GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x180037DF0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18006EDD0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_18006EDD0.c)
 *     ??0CSwitcherNotificationService@@QEAA@XZ @ 0x1800766C4 (--0CSwitcherNotificationService@@QEAA@XZ.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIAppSwitcherNotificationService@@UIImmersiveApplicationNotification@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18008D0B4 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithS.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _Init_thread_footer @ 0x18009C6F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C760 (_Init_thread_header.c)
 */

__int64 __fastcall CBackstackManager::RuntimeClassInitialize(CBackstackManager *this)
{
  IUnknown **v1; // rsi
  CSwitcherNotificationService *v3; // rax
  CSwitcherNotificationService *v4; // rax
  volatile signed __int32 *v5; // rbx
  int v6; // edi
  IUnknown *AsSite; // rax

  v1 = (IUnknown **)((char *)this + 136);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 17);
  *v1 = 0LL;
  v3 = (CSwitcherNotificationService *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v3
    && (*(_OWORD *)v3 = 0LL,
        *((_OWORD *)v3 + 1) = 0LL,
        *((_OWORD *)v3 + 2) = 0LL,
        v4 = CSwitcherNotificationService::CSwitcherNotificationService(v3),
        (v5 = (volatile signed __int32 *)v4) != 0LL) )
  {
    v6 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>>(
           v4,
           &GUID_24677459_c19e_43f9_8ea8_984d017abafa,
           v1);
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IAppSwitcherNotificationService,IImmersiveApplicationNotification>::Release(v5);
    if ( v6 >= 0 )
    {
      AsSite = CSourceViewSizePreference::GetAsSite(this);
      IUnknown_SetSite(*v1, AsSite);
      if ( dword_1805544A8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                       + 4LL) )
      {
        Init_thread_header(&dword_1805544A8);
        if ( dword_1805544A8 == -1 )
        {
          xmmword_18054BE10 = xmmword_1804A5B50;
          xmmword_18054BE20 = 0LL;
          xmmword_18054BE30 = xmmword_1804A5B60;
          qword_18054BE40 = (__int64)*v1;
          qword_18054BE48 = 0LL;
          Init_thread_footer(&dword_1805544A8);
        }
      }
      return (unsigned int)CImmersiveShellComponent::RegisterServiceInformation(
                             (CBackstackManager *)((char *)this + 24),
                             (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_18054BE10,
                             2uLL);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
