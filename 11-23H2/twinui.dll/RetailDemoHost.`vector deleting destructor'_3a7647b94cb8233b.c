/*
 * XREFs of ??_ERetailDemoHost@@UEAAPEAXI@Z
 * Callers:
 *     ??_ERetailDemoHost@@WCI@EAAPEAXI@Z
 * Callees:
 *     ??1CImmersiveShellComponent@@UEAA@XZ
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
RetailDemoHost *__fastcall RetailDemoHost::`vector deleting destructor'(RetailDemoHost *this, char a2)
{
  __int64 v4; // rcx

  v4 = *((_QWORD *)this + 19);
  if ( v4 )
  {
    *((_QWORD *)this + 19) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  *((_DWORD *)this + 37) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 16);
  CImmersiveShellComponent::~CImmersiveShellComponent((RetailDemoHost *)((char *)this + 40));
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
