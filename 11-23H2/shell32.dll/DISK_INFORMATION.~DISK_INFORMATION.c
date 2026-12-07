/*
 * XREFs of ??1DISK_INFORMATION@@QEAA@XZ
 * Callers:
 *     ?SHIsVirtualDevice@@YAHPEAX@Z
 *     __DoesVolumeMatchImage_::_1_::dtor$1
 *     _LibraryQueryFolder::ReIndexAllItemsInLibrary_::_1_::dtor$8
 *     _SHIsVirtualDevice_::_1_::dtor$0
 *     _TryVirtualDiscImageDriveEject_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall DISK_INFORMATION::~DISK_INFORMATION(DISK_INFORMATION *this)
{
  CoTaskMemFree(*(LPVOID *)&this->DiskType);
}
