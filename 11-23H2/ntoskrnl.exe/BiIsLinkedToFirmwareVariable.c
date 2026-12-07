/*
 * XREFs of BiIsLinkedToFirmwareVariable
 * Callers:
 *     BcdCreateObject
 *     BcdDeleteObject
 *     BcdSetElementDataWithFlags
 *     BiDeleteElement
 * Callees:
 *     BiGetFirmwareType
 *     BiIsLinkedToEfiVariable
 */

bool __fastcall BiIsLinkedToFirmwareVariable(__int64 a1, int *a2)
{
  return (unsigned int)BiGetFirmwareType() == 2 && BiIsLinkedToEfiVariable(a1, a2);
}
