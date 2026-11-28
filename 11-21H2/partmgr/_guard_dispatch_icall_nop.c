/*
 * XREFs of _guard_dispatch_icall_nop @ 0x1C000B8E0
 * Callers:
 *     ?PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x1C0001010 (-PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z.c)
 *     ?PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C00017C0 (-PmWrite@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0001B40 (-PmIo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmGlobalDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x1C0001F20 (-PmGlobalDispatch@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     PmEnumerateOverlaps @ 0x1C00028F0 (PmEnumerateOverlaps.c)
 *     ?ZeroMetadata@SC_DRIVE@@QEAAJXZ @ 0x1C000557C (-ZeroMetadata@SC_DRIVE@@QEAAJXZ.c)
 *     ?WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z @ 0x1C0005668 (-WriteHeader@SC_DRIVE@@QEAAJPEAVSC_DRIVE_HEADER@@@Z.c)
 *     ?WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C00071E4 (-WriteSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?UpdateControl@SC_DISK@@QEAAJXZ @ 0x1C00074A0 (-UpdateControl@SC_DISK@@QEAAJXZ.c)
 *     ?ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z @ 0x1C00093EC (-ReadSectors@SC_DISK@@QEAAJK_KPEAX@Z.c)
 *     ?UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z @ 0x1C00096CC (-UpdateStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@@Z.c)
 *     ?GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@Z @ 0x1C0009720 (-GetStorageProperty@SC_DEVICE@@QEAAJW4_STORAGE_PROPERTY_ID@@PEAPEAU_STORAGE_DESCRIPTOR_HEADER@@@.c)
 *     ?Initialize@SC_DEVICE@@UEAAJXZ @ 0x1C0009B40 (-Initialize@SC_DEVICE@@UEAAJXZ.c)
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C0009BE0 (-Initialize@SC_DISK@@UEAAJXZ.c)
 *     PartitionReleaseRundownExclusive @ 0x1C000A6B4 (PartitionReleaseRundownExclusive.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1C000B900 (_guard_xfg_dispatch_icall_nop.c)
 *     _tlgEnableCallback @ 0x1C00239C0 (_tlgEnableCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall guard_dispatch_icall_nop()
{
  __int64 (*v0)(void); // rax

  return v0();
}
