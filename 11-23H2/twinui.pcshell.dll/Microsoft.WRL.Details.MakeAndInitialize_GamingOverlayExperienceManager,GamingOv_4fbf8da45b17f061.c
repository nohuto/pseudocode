/*
 * XREFs of ??$MakeAndInitialize@VGamingOverlayExperienceManager@@V1@$$V@Details@WRL@Microsoft@@YAJPEAPEAVGamingOverlayExperienceManager@@@Z
 * Callers:
 *     ?CreateInstance@GamingOverlayExperienceManagerFactory@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0GamingOverlayExperienceManager@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VCImmersiveShellComponentWithGITSite@@UIApplicationFrameEventHandler@@UIImmersiveLayoutChanges@@UIWnfCallback@@UIEyeControlManager@Input@Internal@UI@Windows@@UIInputDeviceWatcherOwner@@UIPrivilegedOperationsConsumer@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@GamingOverlayExperienceManager@@QEAAJXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<GamingOverlayExperienceManager,GamingOverlayExperienceManager,>(
        volatile signed __int64 **a1)
{
  GamingOverlayExperienceManager *v2; // rax
  volatile signed __int64 *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  volatile int *v7; // rdx
  int v8; // esi
  signed __int64 v9; // rax
  signed __int64 v10; // rtt

  *a1 = 0LL;
  v2 = (GamingOverlayExperienceManager *)operator new(1496LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = (volatile signed __int64 *)GamingOverlayExperienceManager::GamingOverlayExperienceManager(v2);
    v8 = GamingOverlayExperienceManager::RuntimeClassInitialize((GamingOverlayExperienceManager *)v3, v4, v5, v6);
    if ( v8 >= 0 )
    {
      if ( v3 )
      {
        v9 = *((_QWORD *)v3 + 26);
        while ( v9 >= 0 )
        {
          if ( (_DWORD)v9 != 0x7FFFFFFF )
          {
            v10 = v9;
            v9 = _InterlockedCompareExchange64(v3 + 26, v9 + 1, v9);
            if ( v10 != v9 )
            {
              continue;
            }
          }
          goto LABEL_8;
        }
        Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(2 * v9 + 16), v7);
      }
LABEL_8:
      *a1 = v3;
      v8 = 0;
    }
    if ( v3 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,CImmersiveShellComponentWithGITSite,IApplicationFrameEventHandler,IImmersiveLayoutChanges,IWnfCallback,Windows::UI::Internal::Input::IEyeControlManager,IInputDeviceWatcherOwner,IPrivilegedOperationsConsumer,Microsoft::WRL::FtmBase>::Release((__int64)v3);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
