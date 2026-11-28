/*
 * XREFs of ?GetBindCtxWithStorageFile@CFilePickerController@@UEAAJPEAPEAUIBindCtx@@@Z @ 0x18033C390
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x180099E38 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::GetBindCtxWithStorageFile(CFilePickerController *this, struct IBindCtx **a2)
{
  unsigned int v2; // r8d
  Microsoft::WRL::AgileRef *v3; // rcx

  *a2 = 0LL;
  v2 = -2147023728;
  if ( **((_DWORD **)this + 38) == 1 )
  {
    v3 = (CFilePickerController *)((char *)this + 1048);
    if ( *(_QWORD *)v3 )
      return (unsigned int)Microsoft::WRL::AgileRef::InternalResolve(
                             v3,
                             &GUID_0000000e_0000_0000_c000_000000000046,
                             (void **)a2);
  }
  return v2;
}
