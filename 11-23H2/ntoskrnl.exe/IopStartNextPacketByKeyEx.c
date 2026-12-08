/*
 * XREFs of IopStartNextPacketByKeyEx
 * Callers:
 *     IoStartNextPacket
 *     IoStartNextPacketByKey
 * Callees:
 *     IopStartNextPacket
 *     IopStartNextPacketByKey
 */

__int64 __fastcall IopStartNextPacketByKeyEx(PDEVICE_OBJECT a1, ULONG a2, int a3)
{
  signed __int32 v6; // r8d
  struct _DEVOBJ_EXTENSION *DeviceObjectExtension; // rcx
  ULONG StartIoFlags; // eax
  int v9; // edx
  __int64 result; // rax

  do
  {
    v6 = _InterlockedExchangeAdd(&a1->DeviceObjectExtension->StartIoCount, 1u);
    DeviceObjectExtension = a1->DeviceObjectExtension;
    StartIoFlags = DeviceObjectExtension->StartIoFlags;
    if ( v6 + 1 <= 1 )
    {
      DeviceObjectExtension->StartIoFlags = StartIoFlags & 0xFFFFFF1F;
      v9 = a3 & 0x80;
      a1->DeviceObjectExtension->StartIoKey = 0;
      if ( (a3 & 0x40) != 0 )
      {
        IopStartNextPacketByKey(a1, v9, a2);
      }
      else if ( (a3 & 0x20) != 0 )
      {
        IopStartNextPacket(a1, v9);
      }
    }
    else
    {
      DeviceObjectExtension->StartIoFlags = a3 | StartIoFlags;
      a1->DeviceObjectExtension->StartIoKey = a2;
    }
    result = (unsigned int)_InterlockedExchangeAdd(&a1->DeviceObjectExtension->StartIoCount, 0xFFFFFFFF);
    if ( (_DWORD)result != 1 )
    {
      break;
    }
    result = (__int64)a1->DeviceObjectExtension;
    a2 = *(_DWORD *)(result + 60);
    a3 = *(_DWORD *)(result + 64) & 0xE0;
  }
  while ( (*(_BYTE *)(result + 64) & 0x60) != 0 );
  return result;
}
