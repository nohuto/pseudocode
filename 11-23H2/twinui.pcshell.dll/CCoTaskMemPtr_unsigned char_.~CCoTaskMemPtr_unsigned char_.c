/*
 * XREFs of ??1?$CCoTaskMemPtr@E@@QEAA@XZ
 * Callers:
 *     _VirtualDesktopPersistence::RestoreVirtualDesktopState_::_1_::dtor$2
 *     _VirtualDesktopPersistence::RestoreVirtualDesktopState_::_1_::dtor$4
 * Callees:
 *     <none>
 */

void __fastcall CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(void **a1)
{
  void *v2; // rcx

  v2 = *a1;
  *a1 = 0LL;
  CoTaskMemFree(v2);
}
