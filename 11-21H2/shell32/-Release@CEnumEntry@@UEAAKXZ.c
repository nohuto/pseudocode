/*
 * XREFs of ?Release@CEnumEntry@@UEAAKXZ @ 0x1803FC940
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumEntry@@IEAA@XZ @ 0x1803FAFF0 (--1CEnumEntry@@IEAA@XZ.c)
 */

__int64 __fastcall CEnumEntry::Release(CEnumEntry *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CEnumEntry::~CEnumEntry(this);
    operator delete(this);
  }
  return v2;
}
