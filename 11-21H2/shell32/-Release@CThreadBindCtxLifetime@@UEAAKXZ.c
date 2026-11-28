/*
 * XREFs of ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x1800A9440
 * Callers:
 *     <none>
 * Callees:
 *     ??1CThreadBindCtxLifetime@@AEAA@XZ @ 0x1800A9484 (--1CThreadBindCtxLifetime@@AEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CThreadBindCtxLifetime::Release(CThreadBindCtxLifetime *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CThreadBindCtxLifetime::~CThreadBindCtxLifetime(this);
    operator delete(this, 0x20uLL);
  }
  return v2;
}
