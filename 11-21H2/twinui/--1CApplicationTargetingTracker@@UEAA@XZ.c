/*
 * XREFs of ??1CApplicationTargetingTracker@@UEAA@XZ @ 0x180011348
 * Callers:
 *     ??_GCApplicationTargetingTracker@@UEAAPEAXI@Z @ 0x180011308 (--_GCApplicationTargetingTracker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180019BB8 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180019D78 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall CApplicationTargetingTracker::~CApplicationTargetingTracker(CApplicationTargetingTracker *this)
{
  void *v2; // rcx
  unsigned __int64 v3; // rsi

  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 29);
  v2 = (void *)*((_QWORD *)this + 23);
  if ( v2 )
  {
    v3 = 0LL;
    if ( *((_QWORD *)this + 24) )
    {
      do
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)this + 23) + 8 * v3++));
      while ( v3 < *((_QWORD *)this + 24) );
      v2 = (void *)*((_QWORD *)this + 23);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 23) = 0LL;
  }
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 168);
  *((_DWORD *)this + 39) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((char *)this + 128);
  CImmersiveShellComponent::~CImmersiveShellComponent((CApplicationTargetingTracker *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
