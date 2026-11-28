/*
 * XREFs of ?InvokeCommand@CClientExtractIcon@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804B5CC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CClientExtractIcon::InvokeCommand(CClientExtractIcon *this, struct _CMINVOKECOMMANDINFO *a2)
{
  IUnknown *v4; // rcx
  unsigned int v5; // edi

  v4 = (IUnknown *)*((_QWORD *)this + 6);
  v5 = -2147467259;
  if ( v4 )
  {
    IUnknown_SetSite(
      v4,
      (IUnknown *)(((unsigned __int64)this + 32) & ((unsigned __int128)-(__int128)((unsigned __int64)this - 24) >> 64)));
    v5 = (*(__int64 (__fastcall **)(_QWORD, struct _CMINVOKECOMMANDINFO *))(**((_QWORD **)this + 6) + 32LL))(
           *((_QWORD *)this + 6),
           a2);
    IUnknown_SetSite(*((IUnknown **)this + 6), 0LL);
  }
  return v5;
}
