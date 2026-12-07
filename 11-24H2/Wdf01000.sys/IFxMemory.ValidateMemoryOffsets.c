/*
 * XREFs of ?ValidateMemoryOffsets@IFxMemory@@QEAAJPEAU_WDFMEMORY_OFFSET@@@Z
 * Callers:
 *     imp_WdfRegistryAssignMemory
 *     imp_WdfUsbTargetDeviceFormatRequestForControlTransfer
 *     imp_WdfUsbTargetDeviceFormatRequestForString
 *     imp_WdfUsbTargetDeviceFormatRequestForUrb
 * Callees:
 *     _guard_dispatch_icall
 */

__int64 __fastcall IFxMemory::ValidateMemoryOffsets(IFxMemory *this, _WDFMEMORY_OFFSET *Offsets)
{
  unsigned __int64 BufferLength; // r8
  unsigned __int64 v4; // rbx

  if ( !Offsets )
  {
    return 0LL;
  }
  BufferLength = Offsets->BufferLength;
  v4 = BufferLength + Offsets->BufferOffset;
  if ( v4 < BufferLength )
  {
    return 3221225621LL;
  }
  else
  {
    return this->GetBufferSize(this) < v4 ? 0xC0000095 : 0;
  }
}
