/*
 * XREFs of _DestroyTaskXmlFilesCB @ 0x180543300
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ @ 0x180437590 (-Destroy@-$CDPA_Base@GVCTContainer_PolicyCoTaskMem@@@@QEAAHXZ.c)
 */

__int64 __fastcall DestroyTaskXmlFilesCB(struct _DPA **p, void *pData)
{
  CDPA_Base<unsigned short,CTContainer_PolicyCoTaskMem>::Destroy(p + 68);
  return 1LL;
}
