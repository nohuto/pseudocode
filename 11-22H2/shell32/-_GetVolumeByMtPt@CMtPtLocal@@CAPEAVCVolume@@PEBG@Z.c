/*
 * XREFs of ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1801C21EE
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x1800B2CEC (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x1801C22E0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x18048C9D8 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800D2B8C (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x180445EDC (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 */

LPCWSTR *__fastcall CMtPtLocal::_GetVolumeByMtPt(unsigned __int16 *a1)
{
  LPCWSTR *v2; // rbx
  __int64 v3; // rcx
  int *v4; // rcx
  int v5; // esi
  int i; // edi
  __int64 v7; // rax
  LPCWSTR *Ptr; // rax
  WCHAR String2[56]; // [rsp+20h] [rbp-88h] BYREF

  v2 = 0LL;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 1108) )
  {
    if ( (unsigned int)GetVolumeNameForVolumeMountPointWithTimeout(a1, String2) )
    {
      v4 = *(int **)(Global_WindowsStorage_Untyped_MountPoint(v3) + 224);
      if ( v4 )
      {
        v5 = *v4;
        for ( i = 0; i < v5; ++i )
        {
          v7 = Global_WindowsStorage_Untyped_MountPoint(v4);
          Ptr = (LPCWSTR *)DPA_GetPtr(*(HDPA *)(v7 + 224), i);
          v2 = Ptr;
          if ( Ptr )
          {
            if ( !lstrcmpiW(Ptr[1], String2) )
            {
              _InterlockedIncrement((volatile signed __int32 *)v2 + 46);
              return v2;
            }
            v2 = 0LL;
          }
        }
      }
    }
  }
  return v2;
}
