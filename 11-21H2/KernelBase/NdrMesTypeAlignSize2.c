/*
 * XREFs of NdrMesTypeAlignSize2 @ 0x18016D630
 * Callers:
 *     <none>
 * Callees:
 *     RaiseException @ 0x180052DA0 (RaiseException.c)
 */

size_t __stdcall NdrMesTypeAlignSize2(
        handle_t Handle,
        const MIDL_TYPE_PICKLING_INFO *pPicklingInfo,
        const MIDL_STUB_DESC *pStubDesc,
        PFORMAT_STRING pFormatString,
        const void *pObject)
{
  MEMORY[0] = 0LL;
  RaiseException(0xEu, 1u, 0, 0LL);
  return 0LL;
}
