/*
 * XREFs of ??1DISK_INFORMATION@@QEAA@XZ @ 0x1803BFD70
 * Callers:
 *     _SHIsVirtualDevice_::_1_::dtor$0 @ 0x1803C2FE9 (_SHIsVirtualDevice_--_1_--dtor$0.c)
 *     _TryVirtualDiscImageDriveEject_::_1_::dtor$0 @ 0x1803C3872 (_TryVirtualDiscImageDriveEject_--_1_--dtor$0.c)
 *     __DoesVolumeMatchImage_::_1_::dtor$1 @ 0x18040B0FE (__DoesVolumeMatchImage_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

void __fastcall DISK_INFORMATION::~DISK_INFORMATION(DISK_INFORMATION *this)
{
  CoTaskMemFree(*(LPVOID *)&this->DiskType);
}
