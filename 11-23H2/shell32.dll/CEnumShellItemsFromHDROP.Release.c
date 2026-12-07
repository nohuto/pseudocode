/*
 * XREFs of ?Release@CEnumShellItemsFromHDROP@@UEAAKXZ
 * Callers:
 *     EnumShellItemsFromHDROPDataObject
 * Callees:
 *     ??3@YAXPEAX_K@Z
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
