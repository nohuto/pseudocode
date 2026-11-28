/*
 * XREFs of ?GetSelection@CDefFolderMenu@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180277F70
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::GetSelection(CDefFolderMenu *this, const struct _GUID *a2, void **a3)
{
  unsigned int v3; // r9d
  __int64 v4; // rax
  __int64 (__fastcall ***v5)(_QWORD, const struct _GUID *, void **, __int64); // rcx

  *a3 = 0LL;
  v3 = -2147221019;
  v4 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
    v4 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IDataObject.Data4;
  if ( v4 )
  {
    v5 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **, __int64))*((_QWORD *)this + 11);
    if ( v5 )
      return (unsigned int)(**v5)(v5, a2, a3, 2147746277LL);
  }
  else
  {
    v5 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **, __int64))*((_QWORD *)this + 10);
    if ( v5 )
      return (unsigned int)(**v5)(v5, a2, a3, 2147746277LL);
  }
  return v3;
}
