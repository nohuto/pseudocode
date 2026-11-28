/*
 * XREFs of ?GetSelection@CDefFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801A4DC0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::GetSelection(CDefFolderMenu *this, const struct _GUID *a2, void **a3)
{
  __int64 v3; // r9
  unsigned int v4; // r10d
  __int64 v5; // r11
  __int64 (__fastcall ***v6)(_QWORD, __int64); // rcx

  *a3 = 0LL;
  if ( IsEqualGUID(a2, &IID_IDataObject) )
  {
    v6 = *(__int64 (__fastcall ****)(_QWORD, __int64))(v3 + 80);
    if ( v6 )
      return (unsigned int)(**v6)(v6, v5);
  }
  else
  {
    v6 = *(__int64 (__fastcall ****)(_QWORD, __int64))(v3 + 88);
    if ( v6 )
      return (unsigned int)(**v6)(v6, v5);
  }
  return v4;
}
