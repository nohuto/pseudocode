/*
 * XREFs of ?_EnsureDPA@CAutoplayDeviceDataManager@@AEAAJXZ @ 0x180540588
 * Callers:
 *     ?AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z @ 0x18053FFAC (-AddDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGAEBU_GUID@@PEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z @ 0x1805401BC (-GetDeviceData@CAutoplayDeviceDataManager@@QEAAJPEBGPEAPEAVCAutoplayDeviceData@@@Z.c)
 *     ?_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z @ 0x1805405C8 (-_RemoveDeviceData@CAutoplayDeviceDataManager@@AEAAJPEBG@Z.c)
 * Callees:
 *     DPA_Create @ 0x180088EF8 (DPA_Create.c)
 */

__int64 __fastcall CAutoplayDeviceDataManager::_EnsureDPA(CAutoplayDeviceDataManager *this)
{
  unsigned int v1; // ebx
  HDPA v3; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 9) )
  {
    v3 = DPA_Create(4);
    *((_QWORD *)this + 9) = v3;
    if ( !v3 )
      return (unsigned int)-2147024882;
  }
  return v1;
}
