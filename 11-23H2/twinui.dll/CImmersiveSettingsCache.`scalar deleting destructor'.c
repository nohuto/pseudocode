/*
 * XREFs of ??_GCImmersiveSettingsCache@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECImmersiveSettingsCache@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=6
CImmersiveSettingsCache *__fastcall CImmersiveSettingsCache::`scalar deleting destructor'(
        CImmersiveSettingsCache *this,
        char a2)
{
  char *v4; // rdi
  unsigned __int64 *v5; // rsi
  unsigned __int64 i; // rbp

  v4 = (char *)this + 152;
  v5 = (unsigned __int64 *)((char *)this + 176);
  if ( *((_QWORD *)this + 21) )
  {
    for ( i = 0LL; i < *v5; ++i )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(*((_QWORD *)v4 + 2) + 8 * i));
    }
    CoTaskMemFree(*((LPVOID *)v4 + 2));
    *((_QWORD *)v4 + 2) = 0LL;
  }
  *v5 = 0LL;
  *((_QWORD *)v4 + 5) = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)v4);
  *((_DWORD *)this + 37) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 17);
  CImmersiveShellComponent::~CImmersiveShellComponent((CImmersiveSettingsCache *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
