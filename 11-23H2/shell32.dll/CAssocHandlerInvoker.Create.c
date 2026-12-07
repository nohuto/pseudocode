/*
 * XREFs of ?Create@CAssocHandlerInvoker@@SAJPEAUIContextMenu@@PEAPEAUIAssocHandlerInvoker@@@Z
 * Callers:
 *     ?CreateInvoker@CAssocHandler@@UEAAJPEAUIDataObject@@PEAPEAUIAssocHandlerInvoker@@@Z
 * Callees:
 *     ??0CAssocHandlerInvoker@@AEAA@PEAUIContextMenu@@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CAssocHandlerInvoker::Create(struct IContextMenu *a1, struct IAssocHandlerInvoker **a2)
{
  CAssocHandlerInvoker *v4; // rax
  CAssocHandlerInvoker *v5; // r8
  struct IAssocHandlerInvoker *v6; // rcx

  v4 = (CAssocHandlerInvoker *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = 0LL;
  if ( v4 )
  {
    v5 = CAssocHandlerInvoker::CAssocHandlerInvoker(v4, a1);
  }
  v6 = (struct IAssocHandlerInvoker *)(((unsigned __int64)v5 + 16) & -(__int64)(v5 != 0LL));
  *a2 = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
