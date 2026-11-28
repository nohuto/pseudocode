/*
 * XREFs of ??1ShellTargetingTracker@@UEAA@XZ @ 0x18039CA88
 * Callers:
 *     ??_GShellTargetingTracker@@UEAAPEAXI@Z @ 0x18039CC20 (--_GShellTargetingTracker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180014C24 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@UIContractRegistrationInfo@@@WRL@Microsoft@@$0PPPPPPPO@V-$C.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180019BB8 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180019D78 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall ShellTargetingTracker::~ShellTargetingTracker(ShellTargetingTracker *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 37);
  CTSimpleArray<Microsoft::WRL::ComPtr<IContractRegistrationInfo>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IContractRegistrationInfo>>>::RemoveAll((__int64)this + 264);
  v2 = (void *)*((_QWORD *)this + 27);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 28) )
    {
      do
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 27) + 8 * v3++));
      while ( v3 < *((_QWORD *)this + 28) );
      v2 = (void *)*((_QWORD *)this + 27);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 27) = 0LL;
  }
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 25);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 23);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 22);
  *((_DWORD *)this + 43) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 20);
  CImmersiveShellComponent::~CImmersiveShellComponent((ShellTargetingTracker *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
