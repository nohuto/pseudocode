/*
 * XREFs of _DestroyTaskXmlFilesCB
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ
 */

__int64 __fastcall DestroyTaskXmlFilesCB(struct _DPA **p, void *pData)
{
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(p + 68);
  return 1LL;
}
