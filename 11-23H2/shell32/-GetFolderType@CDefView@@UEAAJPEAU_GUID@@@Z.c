/*
 * XREFs of ?GetFolderType@CDefView@@UEAAJPEAU_GUID@@@Z @ 0x18036D2A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::GetFolderType(struct _GUID *this, struct _GUID *a2)
{
  __int64 v2; // rcx

  *a2 = this[11];
  v2 = *(_QWORD *)this[37].Data4;
  if ( v2 )
    (*(void (__fastcall **)(__int64, __int64, _QWORD, struct _GUID *))(*(_QWORD *)v2 + 24LL))(v2, 94LL, 0LL, a2);
  return 0LL;
}
