/*
 * XREFs of ?Release@CLibraryLocationFileDialogEvent@@UEAAKXZ
 * Callers:
 *     CLibraryLocationFileDialogEvent_CreateInstance
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CLibraryLocationFileDialogEvent::Release(CLibraryLocationFileDialogEvent *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CLibraryLocationFileDialogEvent::`vftable';
    SafeRelease<IShellItem>((__int64 *)this + 2);
    operator delete(this);
  }
  return v2;
}
