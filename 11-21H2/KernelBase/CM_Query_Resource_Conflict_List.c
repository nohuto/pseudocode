/*
 * XREFs of CM_Query_Resource_Conflict_List @ 0x180096250
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

CONFIGRET __stdcall CM_Query_Resource_Conflict_List(
        PCONFLICT_LIST pclConflictList,
        DEVINST dnDevInst,
        RESOURCEID ResourceID,
        PCVOID ResourceData,
        ULONG ResourceLen,
        ULONG ulFlags,
        HMACHINE hMachine)
{
  return 52;
}
