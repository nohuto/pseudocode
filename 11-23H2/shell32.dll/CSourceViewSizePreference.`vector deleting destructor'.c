/*
 * XREFs of ??_ECSourceViewSizePreference@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ
 *     ??1CWRLObjectWithGITSite@@IEAA@XZ
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=3
CSourceViewSizePreference *__fastcall CSourceViewSizePreference::`vector deleting destructor'(
        CSourceViewSizePreference *this,
        char a2)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)this + 120);
  *((_DWORD *)this + 25) = -1073741823;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 11);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
  if ( (a2 & 1) != 0 )
  {
    CZeroInitNew::operator delete(this);
  }
  return this;
}
