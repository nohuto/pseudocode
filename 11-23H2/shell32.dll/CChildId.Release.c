/*
 * XREFs of ?Release@CChildId@@UEAAKXZ
 * Callers:
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CChildId::Release(CChildId *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CChildId::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    operator delete(this);
  }
  return v2;
}
