/*
 * XREFs of ?_GetVolumeByID@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x18016D93A
 * Callers:
 *     ?IsVolume@CMtPtLocal@@SAHPEBG@Z @ 0x18016D748 (-IsVolume@CMtPtLocal@@SAHPEBG@Z.c)
 *     ?_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z @ 0x180407604 (-_EnumMountPoints@CMountPoint@@CAJPEAUIHardwareDevices@@@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1804DAFE0 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1804DBA50 (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 */

LPCWSTR *__fastcall CMtPtLocal::_GetVolumeByID(LPCWSTR lpString2)
{
  LPCWSTR *v2; // rbx
  int *v3; // rdx
  int v4; // esi
  unsigned int i; // edi
  __int64 v6; // rax
  LPCWSTR *Ptr; // rax

  v2 = 0LL;
  v3 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 224);
  if ( v3 )
  {
    v4 = *v3;
    for ( i = 0; (int)i < v4; ++i )
    {
      v6 = Global_WindowsStorage_Untyped_MountPoint();
      Ptr = (LPCWSTR *)DPA_GetPtr(*(HDPA *)(v6 + 224), i);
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
