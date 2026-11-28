/*
 * XREFs of CreateThreadpoolWork_0 @ 0x180010A7C
 * Callers:
 *     ?_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z3@Z @ 0x1801DA950 (-_Initialize@CRegistryChangeListener@@QEAAJPEAUHKEY__@@PEBGW4REGISTRY_LISTENER_FLAGS@@P6AXPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PTP_WORK __stdcall CreateThreadpoolWork_0(PTP_WORK_CALLBACK pfnwk, PVOID pv, PTP_CALLBACK_ENVIRON pcbe)
{
  return CreateThreadpoolWork(pfnwk, pv, pcbe);
}
