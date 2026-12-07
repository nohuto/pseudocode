/*
 * XREFs of ?IsGpuVirtualAddressingSupported@DXGADAPTER@@QEBAEXZ
 * Callers:
 *     ?GetAdapterType@DXGADAPTER@@QEAA?AU_D3DKMT_ADAPTERTYPE@@XZ
 *     ?Initialize@ADAPTER_RENDER@@QEAAJXZ
 *     ?Initialize@DXGDEVICE@@QEAAJEE@Z
 * Callees:
 *     ?IsGpuVaIoMmuSupported@DXGADAPTER@@QEBAEXZ
 */

char __fastcall DXGADAPTER::IsGpuVirtualAddressingSupported(DXGADAPTER *this)
{
  char v1; // cl
  bool IsGpuVaIoMmuSupported; // al

  if ( (*((_DWORD *)this + 571) & 0x40) != 0 )
  {
    return 1;
  }
  IsGpuVaIoMmuSupported = DXGADAPTER::IsGpuVaIoMmuSupported(this);
  v1 = 0;
  if ( IsGpuVaIoMmuSupported )
  {
    return 1;
  }
  return v1;
}
