/*
 * XREFs of ?Release@CHWShellExecute@@UEAAKXZ @ 0x180430D40
 * Callers:
 *     CHWShellExecute_CreateInstance @ 0x180430DA0 (CHWShellExecute_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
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
