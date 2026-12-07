/*
 * XREFs of ?GetCurFolder@CFolder2Shim@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolder2Shim::GetCurFolder(CFolder2Shim *this, struct _ITEMIDLIST_ABSOLUTE **a2)
{
  __int64 v2; // rcx

  *a2 = 0LL;
  v2 = *((_QWORD *)this + 3);
  if ( v2 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 40LL))(v2);
  }
  else
  {
    return 2147500033LL;
  }
}
