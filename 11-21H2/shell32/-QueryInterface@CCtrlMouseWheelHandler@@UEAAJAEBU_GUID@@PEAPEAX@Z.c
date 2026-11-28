/*
 * XREFs of ?QueryInterface@CCtrlMouseWheelHandler@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180430D40
 * Callers:
 *     ?QueryInterface@CCtrlMouseWheelHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801425E0 (-QueryInterface@CCtrlMouseWheelHandler@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CCtrlMouseWheelHandler::QueryInterface(
        CCtrlMouseWheelHandler *this,
        const struct _GUID *a2,
        void **a3)
{
  return QISearch(this, &`CCtrlMouseWheelHandler::QueryInterface'::`2'::qit, a2, a3);
}
