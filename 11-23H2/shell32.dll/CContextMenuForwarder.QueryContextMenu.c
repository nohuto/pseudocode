/*
 * XREFs of ?QueryContextMenu@CContextMenuForwarder@@UEAAJPEAUHMENU__@@IIII@Z
 * Callers:
 *     ?QueryContextMenu@CContextMenuWithoutVerbs@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CContextMenuForwarder::QueryContextMenu(CContextMenuForwarder *this, HMENU a2, unsigned int a3)
{
  __int64 v3; // rcx

  v3 = *((_QWORD *)this + 10);
  if ( v3 )
  {
    return (*(__int64 (__fastcall **)(__int64, HMENU, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, a2, a3);
  }
  else
  {
    return 2147500037LL;
  }
}
