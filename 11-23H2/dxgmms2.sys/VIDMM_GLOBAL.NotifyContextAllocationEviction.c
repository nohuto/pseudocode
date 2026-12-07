/*
 * XREFs of ?NotifyContextAllocationEviction@VIDMM_GLOBAL@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?EvictResource@VIDMM_APERTURE_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@EEEPEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?EvictResource@VIDMM_SYSMEM_SEGMENT@@UEAAXPEAU_VIDMM_GLOBAL_ALLOC@@EEEPEAU_VIDMM_LOCAL_ALLOC@@@Z
 *     ?TransferToSystem@VIDMM_MEMORY_SEGMENT@@QEAAXPEAU_VIDMM_GLOBAL_ALLOC@@EPEAU_VIDMM_LOCAL_ALLOC@@_N@Z
 * Callees:
 *     VidSchSwitchFromContext
 *     VidSchSwitchFromDevice
 */

void __fastcall VIDMM_GLOBAL::NotifyContextAllocationEviction(VIDMM_GLOBAL *this, struct _VIDMM_GLOBAL_ALLOC *a2)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  v2 = *((_QWORD *)a2 + 13);
  if ( (*((_DWORD *)a2 + 17) & 0x20000000) != 0 )
  {
    if ( v2 )
    {
      v3 = *(_QWORD *)(v2 + 800);
      if ( v3 )
      {
        VidSchSwitchFromDevice(v3);
      }
    }
  }
  else if ( v2 )
  {
    if ( (*(_DWORD *)(v2 + 404) & 0x10) == 0 )
    {
      v4 = *(_QWORD *)(v2 + 256);
      if ( v4 )
      {
        LOBYTE(a2) = 1;
        VidSchSwitchFromContext(v4, (__int64)a2);
      }
    }
  }
}
