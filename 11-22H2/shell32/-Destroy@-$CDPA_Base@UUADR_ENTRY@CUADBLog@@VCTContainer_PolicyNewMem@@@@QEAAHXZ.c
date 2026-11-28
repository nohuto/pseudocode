/*
 * XREFs of ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x18061D730
 * Callers:
 *     ??1?$CDPANewMem@UUADR_ENTRY@CUADBLog@@@@QEAA@XZ @ 0x18061D0AC (--1-$CDPANewMem@UUADR_ENTRY@CUADBLog@@@@QEAA@XZ.c)
 *     ??1CUADBLog@@MEAA@XZ @ 0x18061D188 (--1CUADBLog@@MEAA@XZ.c)
 * Callees:
 *     DPA_Destroy @ 0x180088F5C (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::Destroy(struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    DPA_DestroyCallback(v3, CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::_StandardDestroyCB, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
