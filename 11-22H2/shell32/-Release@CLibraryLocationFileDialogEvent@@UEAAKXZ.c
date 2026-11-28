/*
 * XREFs of ?Release@CLibraryLocationFileDialogEvent@@UEAAKXZ @ 0x180632270
 * Callers:
 *     CLibraryLocationFileDialogEvent_CreateInstance @ 0x1806329B4 (CLibraryLocationFileDialogEvent_CreateInstance.c)
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800DC79C (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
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
