/*
 * XREFs of ??1DISK_INFORMATION@@QEAA@XZ @ 0x18027EBC8
 * Callers:
 *     ?SHIsVirtualDevice@@YAHPEAX@Z @ 0x1801C1BC8 (-SHIsVirtualDevice@@YAHPEAX@Z.c)
 *     _SHIsVirtualDevice_::_1_::dtor$0 @ 0x1801C1C2E (_SHIsVirtualDevice_--_1_--dtor$0.c)
 *     _LibraryQueryFolder::ReIndexAllItemsInLibrary_::_1_::dtor$8 @ 0x18028514A (_LibraryQueryFolder--ReIndexAllItemsInLibrary_--_1_--dtor$8.c)
 *     _TryVirtualDiscImageDriveEject_::_1_::dtor$0 @ 0x18044441A (_TryVirtualDiscImageDriveEject_--_1_--dtor$0.c)
 *     __DoesVolumeMatchImage_::_1_::dtor$1 @ 0x18048FE5E (__DoesVolumeMatchImage_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall DISK_INFORMATION::~DISK_INFORMATION(DISK_INFORMATION *this)
{
  CoTaskMemFree(*(LPVOID *)&this->DiskType);
}
