/*
 * XREFs of ??_GCImmersiveSettingsCache@@UEAAPEAXI@Z @ 0x180360CAC
 * Callers:
 *     ??_ECImmersiveSettingsCache@@WCI@EAAPEAXI@Z @ 0x1800D6250 (--_ECImmersiveSettingsCache@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ @ 0x180019BB8 (--1CWRLObjectWithGITSite@@IEAA@XZ.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180019D78 (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
CImmersiveSettingsCache *__fastcall CImmersiveSettingsCache::`scalar deleting destructor'(
        CImmersiveSettingsCache *this,
        char a2)
{
  __int64 *v4; // rbx
  void *v5; // rcx
  unsigned __int64 v6; // rsi

  v4 = (__int64 *)((char *)this + 152);
  v5 = (void *)*((_QWORD *)this + 21);
  if ( v5 )
  {
    v6 = 0LL;
    if ( v4[3] )
    {
      do
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v4[2] + 8 * v6++));
      while ( v6 < v4[3] );
      v5 = (void *)v4[2];
    }
    CoTaskMemFree(v5);
    v4[2] = 0LL;
  }
  v4[3] = 0LL;
  v4[5] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(v4);
  *((_DWORD *)this + 37) = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 17);
  CImmersiveShellComponent::~CImmersiveShellComponent((CImmersiveSettingsCache *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
