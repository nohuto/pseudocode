/*
 * XREFs of ??_GCPackageInstallStateStoreEnum@@UEAAPEAXI@Z @ 0x18009E490
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
CPackageInstallStateStoreEnum *__fastcall CPackageInstallStateStoreEnum::`scalar deleting destructor'(
        CPackageInstallStateStoreEnum *this,
        char a2)
{
  unsigned int i; // edi
  void *v5; // rcx

  *(_QWORD *)this = &CPackageInstallStateStoreEnum::`vftable';
  for ( i = 0; i < *((_DWORD *)this + 6); ++i )
    LocalFree(*(HLOCAL *)(*((_QWORD *)this + 2) + 16LL * i));
  v5 = (void *)*((_QWORD *)this + 2);
  if ( v5 )
  {
    CoTaskMemFree(v5);
    *((_QWORD *)this + 2) = 0LL;
  }
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x38uLL);
  return this;
}
