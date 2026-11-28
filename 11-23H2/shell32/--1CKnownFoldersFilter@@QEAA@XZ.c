/*
 * XREFs of ??1CKnownFoldersFilter@@QEAA@XZ @ 0x18038E1F0
 * Callers:
 *     SHILAliasTranslate @ 0x1800B2380 (SHILAliasTranslate.c)
 *     _CDrivesViewCallback::CDrivesViewCallback_::_1_::dtor$1 @ 0x1801D4664 (_CDrivesViewCallback--CDrivesViewCallback_--_1_--dtor$1.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x1801D468E (--1CDrivesViewCallback@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall CKnownFoldersFilter::~CKnownFoldersFilter(CKnownFoldersFilter *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( v2 )
    CoTaskMemFree(v2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this);
}
