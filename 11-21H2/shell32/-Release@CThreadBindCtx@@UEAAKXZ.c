/*
 * XREFs of ?Release@CThreadBindCtx@@UEAAKXZ @ 0x1800AA0A0
 * Callers:
 *     _TBCGetBindCtx @ 0x1800A9F34 (_TBCGetBindCtx.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800A94EC (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThreadBindCtx::Release(CThreadBindCtx *this)
{
  unsigned __int32 v2; // edi
  DWORD *v3; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 )
  {
    if ( this )
    {
      *(_QWORD *)this = &CThreadBindCtx::`vftable';
      SafeRelease<IBindCtx>((__int64 *)this + 2);
      operator delete(this, 0x18uLL);
    }
    v3 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx(this);
    TlsSetValue(*v3, 0LL);
  }
  return v2;
}
