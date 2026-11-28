/*
 * XREFs of ?Release@CFolderTypeDescription@@UEAAKXZ @ 0x1800DE520
 * Callers:
 *     ?Release@CFolderTypeDescription@@W7EAAKXZ @ 0x1801378A0 (-Release@CFolderTypeDescription@@W7EAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFolderTypeDescription@@AEAA@XZ @ 0x180250FB4 (--1CFolderTypeDescription@@AEAA@XZ.c)
 */

__int64 __fastcall CFolderTypeDescription::Release(CFolderTypeDescription *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CFolderTypeDescription::~CFolderTypeDescription(this);
    operator delete(this, 0x4B0uLL);
  }
  return v2;
}
