/*
 * XREFs of ?QueryService@CCommandModuleSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1803D0EA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

int __fastcall CCommandModuleSite::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v5; // rax
  _QWORD *v7; // rbx
  int result; // eax
  __int64 v9; // rax

  v5 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_CommandsPropertyBag.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_CommandsPropertyBag.Revision )
    v5 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_CommandsPropertyBag.SubAuthority;
  if ( v5 )
  {
    v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_CommandModuleSite.Revision;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_CommandModuleSite.Revision )
      v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_CommandModuleSite.SubAuthority;
    if ( v9 )
      return IUnknown_QueryService(*(this - 1), a2, a3, a4);
    else
      return QISearch(this - 2, &`CCommandModuleSite::QueryInterface'::`2'::qit, a3, a4);
  }
  else
  {
    v7 = this + 3;
    if ( this[3] )
      return (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v7)(*v7, a3, a4);
    result = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 3);
    if ( result >= 0 )
      return (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v7)(*v7, a3, a4);
  }
  return result;
}
