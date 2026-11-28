/*
 * XREFs of ?QueryService@CCommandModuleSite@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180450FF0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

int __fastcall CCommandModuleSite::QueryService(
        CCommandModuleSite *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v6; // r10
  const GUID *v7; // r11
  _QWORD *v8; // rbx
  int result; // eax
  const IID *v10; // r8
  void **v11; // r9
  __int64 v12; // r10
  const GUID *v13; // r11

  if ( IsEqualGUID(a2, (const GUID *)&SID_CommandsPropertyBag) )
  {
    v8 = (_QWORD *)(v6 + 24);
    if ( *(_QWORD *)(v6 + 24) )
      return (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v8)(*v8, a3, a4);
    result = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)(v6 + 24));
    if ( result >= 0 )
      return (**(__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*v8)(*v8, a3, a4);
  }
  else if ( IsEqualGUID(v7, (const GUID *)&SID_CommandModuleSite) )
  {
    return QISearch((void *)(v12 - 16), &`CCommandModuleSite::QueryInterface'::`2'::qit, v10, v11);
  }
  else
  {
    return IUnknown_QueryService(*(IUnknown **)(v12 - 8), v13, v10, v11);
  }
  return result;
}
