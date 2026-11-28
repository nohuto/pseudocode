/*
 * XREFs of ?GetItemPtr@?$CDSA_Base@UtagITEMKEY@@@@QEBAPEAUtagITEMKEY@@H@Z @ 0x1802944F8
 * Callers:
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z @ 0x18057AAD8 (-FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@_.c)
 * Callees:
 *     <none>
 */

PVOID __fastcall CDSA_Base<tagITEMKEY>::GetItemPtr(HDSA *a1, int a2)
{
  return DSA_GetItemPtr(*a1, a2);
}
