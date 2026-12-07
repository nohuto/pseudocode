/*
 * XREFs of ?Free@SC_ENV@@SAXPEAX@Z
 * Callers:
 *     ??1SC_DEVICE@@UEAA@XZ
 *     ??1SC_DISK@@UEAA@XZ
 *     ??3SC_ENV_ALLOCATOR@@SAXPEAX@Z
 *     ??_GSC_DEVICE@@UEAAPEAXI@Z
 *     ??_GSC_DISK@@UEAAPEAXI@Z
 *     ?GetFruIdDescPost@SC_DISK@@AEAAJPEAU_STORAGE_FRU_ID_DESCRIPTOR@@@Z
 *     ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 *     ?Initialize@SC_DEVICE@@UEAAJXZ
 *     ?ReadEntries@SC_GPT@@AEAAJPEAVGPT_HEADER@@PEAPEAVGPT_ENTRY@@@Z
 *     ?ReadPartitionTable@SC_GPT@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?ReadPartitionTable@SC_MBR@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     ?SaveStorageProperty@SC_DEVICE@@MEAAXW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 *     ?SaveStorageProperty@SC_DISK@@MEAAXW4_STORAGE_PROPERTY_ID@@PEAU_STORAGE_DESCRIPTOR_HEADER@@@Z
 *     ?ScAnsiToUnicodeString@@YAJPEADPEAU_UNICODE_STRING@@@Z
 *     ?SetPartition@SC_GPT@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z
 *     ?SetPartition@SC_MBR@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?VerifyPartitionTable@SC_GPT@@QEAAJE@Z
 *     ?WritePartitionTable@SC_GPT@@QEAAJPEAVSC_DISK_LAYOUT@@E@Z
 *     ExpDeleteSiloState
 *     IoRegisterPriorityCallback
 *     IoUnregisterPriorityCallback
 *     KeDeregisterBoundCallback
 *     KeRegisterBoundCallback
 *     PsCreateVsmEnclave
 *     PspRundownSingleProcess
 *     SmPerformStoreSwapOperation
 * Callees:
 *     ExFreePoolWithTag
 */

void __fastcall SC_ENV::Free(void *a1)
{
  ExFreePoolWithTag(a1, 0);
}
