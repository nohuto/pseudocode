/*
 * XREFs of ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 * Callers:
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z
 *     ?IsVolume@CMtPtLocal@@SAHPEBG@Z
 * Callees:
 *     DPA_GetPtr
 */

LPCWSTR *__fastcall CMtPtLocal::_GetVolumeByID(LPCWSTR lpString2)
{
  LPCWSTR *v2; // rbx
  int *v3; // rdx
  __int64 v4; // rcx
  int v5; // esi
  int i; // edi
  __int64 v7; // rax
  LPCWSTR *Ptr; // rax

  v2 = 0LL;
  v3 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(lpString2) + 224);
  if ( v3 )
  {
    v5 = *v3;
    for ( i = 0; i < v5; ++i )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
      Ptr = (LPCWSTR *)DPA_GetPtr(*(HDPA *)(v7 + 224), i);
      v2 = Ptr;
      if ( Ptr )
      {
        if ( !lstrcmpiW(Ptr[14], lpString2) )
        {
          _InterlockedIncrement((volatile signed __int32 *)v2 + 46);
          return v2;
        }
        v2 = 0LL;
      }
    }
  }
  return v2;
}
