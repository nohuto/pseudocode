/*
 * XREFs of ?CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z
 * Callers:
 *     ?GenerateId@SC_DISK@@AEAAJXZ
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z
 *     ?WritePartitionTable@SC_MBR@@QEAAJPEAVSC_DISK_LAYOUT@@@Z
 * Callees:
 *     ExUuidCreate
 */

NTSTATUS __fastcall SC_ENV::CreateGuid(struct _GUID *a1)
{
  return ExUuidCreate(a1);
}
