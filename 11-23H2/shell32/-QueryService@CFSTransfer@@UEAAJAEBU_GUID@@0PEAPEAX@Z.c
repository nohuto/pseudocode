/*
 * XREFs of ?QueryService@CFSTransfer@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18054C5A0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

HRESULT __fastcall CFSTransfer::QueryService(
        CFSTransfer *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  const IID *v4; // r8
  void **v5; // r9
  __int64 v6; // r10
  const GUID *v7; // r11

  *a4 = 0LL;
  if ( IsEqualGUID(a2, &IID_ITransferSource) )
    return QISearch((void *)(v6 - 40), &`CFSTransfer::QueryInterface'::`2'::qit, v4, v5);
  else
    return IUnknown_QueryService(*(IUnknown **)(v6 + 32), v7, v4, v5);
}
