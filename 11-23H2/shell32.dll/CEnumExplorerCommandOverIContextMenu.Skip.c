/*
 * XREFs of ?Skip@CEnumExplorerCommandOverIContextMenu@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CEnumExplorerCommandOverIContextMenu::Skip(CEnumExplorerCommandOverIContextMenu *this)
{
  __int64 v1; // rcx

  v1 = *((_QWORD *)this + 3);
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 32LL))(v1);
  }
  else
  {
    return 2147500037LL;
  }
}
