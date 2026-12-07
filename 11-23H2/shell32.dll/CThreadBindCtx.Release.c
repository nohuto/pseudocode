/*
 * XREFs of ?Release@CThreadBindCtx@@UEAAKXZ
 * Callers:
 *     _TBCGetBindCtx
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CThreadBindCtx::Release(CThreadBindCtx *this)
{
  unsigned __int32 v2; // edi
  __int64 v3; // rcx
  DWORD *v4; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 )
  {
    if ( this )
    {
      *(_QWORD *)this = &CThreadBindCtx::`vftable';
      v3 = *((_QWORD *)this + 2);
      *((_QWORD *)this + 2) = 0LL;
      if ( v3 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
      }
      operator delete(this);
    }
    v4 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
    TlsSetValue(*v4, 0LL);
  }
  return v2;
}
