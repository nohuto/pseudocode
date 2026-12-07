/*
 * XREFs of ?_MediaArrivalRemovalHelper@CMountPoint@@CAJPEBGH@Z
 * Callers:
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z
 * Callees:
 *     ?_GetMountPointsForVolume@CMountPoint@@CAJPEBGPEAU_DPA@@@Z
 *     ?OnMediaArrival@CMountPoint@@SAXPEBG@Z
 *     ?OnMediaRemoval@CMountPoint@@SAXPEBG@Z
 *     DPA_Create
 *     DPA_DeletePtr
 *     DPA_Destroy
 *     DPA_GetPtr
 */

__int64 __fastcall CMountPoint::_MediaArrivalRemovalHelper(LPCWSTR lpString2, int a2)
{
  struct _DPA *v4; // rax
  struct _DPA *v5; // rdi
  int MountPointsForVolume; // esi
  int v7; // ebx
  INT_PTR v8; // r14
  WCHAR *Ptr; // rax
  WCHAR *v10; // rbp

  v4 = DPA_Create(4);
  v5 = v4;
  if ( v4 )
  {
    MountPointsForVolume = CMountPoint::_GetMountPointsForVolume(lpString2, v4);
    if ( MountPointsForVolume >= 0 )
    {
      v7 = *(_DWORD *)v5 - 1;
      if ( v7 >= 0 )
      {
        v8 = v7;
        do
        {
          Ptr = (WCHAR *)DPA_GetPtr(v5, v8);
          v10 = Ptr;
          if ( Ptr )
          {
            if ( a2 )
            {
              CMountPoint::OnMediaArrival(Ptr);
            }
            else
            {
              CMountPoint::OnMediaRemoval(Ptr);
            }
            LocalFree(v10);
            DPA_DeletePtr(v5, v7);
          }
          --v8;
          --v7;
        }
        while ( v7 >= 0 );
      }
    }
    DPA_Destroy(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)MountPointsForVolume;
}
