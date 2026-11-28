/*
 * XREFs of ?QueryObject@CDefFolderMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801A50C0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::QueryObject(
        CDefFolderMenu *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // r9
  unsigned int v6; // r10d
  __int64 v7; // r11
  __int64 (__fastcall ***v8)(_QWORD, const struct _GUID *, __int64); // rcx

  *a4 = 0LL;
  if ( IsEqualGUID(a2, &IID_IQueryAssociations) )
  {
    v8 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, __int64))(v7 + 216);
    if ( v8 )
      return (unsigned int)(**v8)(v8, a3, v5);
  }
  return v6;
}
