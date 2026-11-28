/*
 * XREFs of ?_StandardDestroyCB@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@CAHPEAUUADR_ENTRY@CUADBLog@@PEAX@Z @ 0x18061E820
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB(void *p, void *pData)
{
  operator delete(p);
  return 1LL;
}
