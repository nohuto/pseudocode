/*
 * XREFs of ?DeleteItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z @ 0x18057A9BC
 * Callers:
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z @ 0x18057AAD8 (-FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@_.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall CDSA_Base<tagITEMKEY>::DeleteItem(HDSA *a1, int a2)
{
  return DSA_DeleteItem(*a1, a2);
}
