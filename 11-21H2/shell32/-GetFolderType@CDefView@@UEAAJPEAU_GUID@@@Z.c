/*
 * XREFs of ?GetFolderType@CDefView@@UEAAJPEAU_GUID@@@Z @ 0x180226FD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetFolderType(CDefView *this, struct _GUID *a2)
{
  __int64 v2; // rcx

  *a2 = *(struct _GUID *)((char *)this + 120);
  v2 = *((_QWORD *)this + 68);
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v2 + 24LL))(v2, 94LL, 0LL, a2);
  return 0LL;
}
