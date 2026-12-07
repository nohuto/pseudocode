/*
 * XREFs of ?SetSite@CContextMenuForwarder@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CContextMenuForwarder::SetSite(CContextMenuForwarder *this, struct IUnknown *a2)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 7);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64, struct IUnknown *))(*(_QWORD *)v2 + 24LL))(v2, a2);
  }
  else
  {
    return 2147500037LL;
  }
}
