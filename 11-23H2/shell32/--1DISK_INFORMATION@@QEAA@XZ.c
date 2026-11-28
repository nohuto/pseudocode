/*
 * XREFs of ??1DISK_INFORMATION@@QEAA@XZ @ 0x18027EB78
 * Callers:
 *     ?SHIsVirtualDevice@@YAHPEAX@Z @ 0x1801C2038 (-SHIsVirtualDevice@@YAHPEAX@Z.c)
 *     _SHIsVirtualDevice_::_1_::dtor$0 @ 0x1801C209E (_SHIsVirtualDevice_--_1_--dtor$0.c)
 *     _LibraryQueryFolder::ReIndexAllItemsInLibrary_::_1_::dtor$8 @ 0x1802850FA (_LibraryQueryFolder--ReIndexAllItemsInLibrary_--_1_--dtor$8.c)
 *     _TryVirtualDiscImageDriveEject_::_1_::dtor$0 @ 0x180443BFA (_TryVirtualDiscImageDriveEject_--_1_--dtor$0.c)
 *     __DoesVolumeMatchImage_::_1_::dtor$1 @ 0x18048F56E (__DoesVolumeMatchImage_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall DISK_INFORMATION::~DISK_INFORMATION(DISK_INFORMATION *this)
{
  CoTaskMemFree(*(LPVOID *)&this->DiskType);
}
