/*
 * XREFs of ?Allocate@?$CHeapPtr@MVCCRTAllocator@ATL@@@ATL@@QEAA_N_K@Z
 * Callers:
 *     ?GetChannelsPeakValues@CAudioSession@@UEAAJIPEAM@Z
 *     ?UpdateMasterVolumeLevel@CVolumeHardware@@MEAAJXZ
 *     ?UpdateMasterVolumeLevel@CVolumeSoftware@@MEAAJXZ
 * Callees:
 *     ??$AtlMultiply@_K@ATL@@YAJPEA_K_K1@Z
 */

bool __fastcall ATL::CHeapPtr<float,ATL::CCRTAllocator>::Allocate(_QWORD *a1, unsigned __int64 a2)
{
  void *v4; // rax
  size_t Size; // [rsp+40h] [rbp+18h] BYREF

  Size = 0LL;
  if ( (int)ATL::AtlMultiply<unsigned __int64>(&Size, a2, 4uLL) < 0 )
  {
    return 0;
  }
  v4 = malloc(Size);
  *a1 = v4;
  return v4 != 0LL;
}
