/*
 * XREFs of MesIncrementalHandleReset @ 0x1800A41B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

RPC_STATUS __stdcall MesIncrementalHandleReset(
        handle_t Handle,
        void *UserState,
        MIDL_ES_ALLOC AllocFn,
        MIDL_ES_WRITE WriteFn,
        MIDL_ES_READ ReadFn,
        MIDL_ES_CODE Operation)
{
  MEMORY[0] = 0LL;
  return 14;
}
