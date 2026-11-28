/*
 * XREFs of ?QueryObject@CDefFolderMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180278F60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefFolderMenu::QueryObject(
        CDefFolderMenu *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v4; // r10d
  __int64 v5; // rax
  __int64 (__fastcall ***v6)(_QWORD, const struct _GUID *, void **); // rcx

  *a4 = 0LL;
  v4 = -2147467263;
  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IQueryAssociations.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IQueryAssociations.Data1 )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IQueryAssociations.Data4;
  if ( !v5 )
  {
    v6 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 27);
    if ( v6 )
      return (unsigned int)(**v6)(v6, a3, a4);
  }
  return v4;
}
