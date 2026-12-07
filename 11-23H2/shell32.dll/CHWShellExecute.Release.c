/*
 * XREFs of ?Release@CHWShellExecute@@UEAAKXZ
 * Callers:
 *     CHWShellExecute_CreateInstance
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CHWShellExecute::Release(CHWShellExecute *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CHWShellExecute::`vftable';
    CoTaskMemFree(*((LPVOID *)this + 2));
    operator delete(this);
  }
  return v2;
}
