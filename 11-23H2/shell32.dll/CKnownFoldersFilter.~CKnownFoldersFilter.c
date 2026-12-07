/*
 * XREFs of ??1CKnownFoldersFilter@@QEAA@XZ
 * Callers:
 *     ??1CDrivesViewCallback@@EEAA@XZ
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$1
 *     SHILAliasTranslate
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CKnownFoldersFilter::~CKnownFoldersFilter(CKnownFoldersFilter *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v2 )
  {
    CoTaskMemFree(v2);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this);
}
