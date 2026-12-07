/*
 * XREFs of ?DeleteItem@?$CDSA_Base@UtagITEMKEY@@@@QEAAHH@Z
 * Callers:
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z
 * Callees:
 *     DSA_DeleteItem
 */

BOOL __fastcall CDSA_Base<tagITEMKEY>::DeleteItem(HDSA *a1, int a2)
{
  return DSA_DeleteItem(*a1, a2);
}
