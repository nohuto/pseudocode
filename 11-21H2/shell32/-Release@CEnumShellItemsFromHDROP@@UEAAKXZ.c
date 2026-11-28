/*
 * XREFs of ?Release@CEnumShellItemsFromHDROP@@UEAAKXZ @ 0x18025A4E0
 * Callers:
 *     EnumShellItemsFromHDROPDataObject @ 0x18025FBF8 (EnumShellItemsFromHDROPDataObject.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CEnumShellItemsFromHDROP::Release(CEnumShellItemsFromHDROP *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CEnumShellItemsFromHDROP::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    operator delete(this);
  }
  return v2;
}
