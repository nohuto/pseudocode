/*
 * XREFs of ?GetItemPtr@?$CDSA_Base@UtagITEMKEY@@@@QEBAPEAUtagITEMKEY@@H@Z
 * Callers:
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z
 * Callees:
 *     DSA_GetItemPtr
 */

PVOID __fastcall CDSA_Base<tagITEMKEY>::GetItemPtr(HDSA *a1, int a2)
{
  return DSA_GetItemPtr(*a1, a2);
}
