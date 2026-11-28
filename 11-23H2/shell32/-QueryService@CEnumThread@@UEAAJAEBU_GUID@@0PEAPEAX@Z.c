/*
 * XREFs of ?QueryService@CEnumThread@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18057D0F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800534F4 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?QueryInterface@CEnumThread@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18057D050 (-QueryInterface@CEnumThread@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CEnumThread::QueryService(CEnumThread *this, const struct _GUID *a2, struct _GUID *a3, void **a4)
{
  unsigned int v8; // edi
  void **v9; // r9
  __int64 v11; // rcx

  *a4 = 0LL;
  v8 = -2147467262;
  if ( IsEqualGUID(a2, &IID_IQueryContinue) )
    return (unsigned int)CEnumThread::QueryInterface((CEnumThread *)((char *)this - 8), a3, v9);
  if ( *((_QWORD *)this + 13) )
  {
    *((_QWORD *)this + 15) = 0LL;
    CMarshaledInterface::_Unmarshal(
      (CEnumThread *)((char *)this + 104),
      &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
      (void **)this + 15,
      1);
  }
  v11 = *((_QWORD *)this + 15);
  if ( v11 )
    return (unsigned int)(*(__int64 (__fastcall **)(__int64, const struct _GUID *, struct _GUID *, void **))(*(_QWORD *)v11 + 24LL))(
                           v11,
                           a2,
                           a3,
                           a4);
  return v8;
}
