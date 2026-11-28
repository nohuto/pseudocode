/*
 * XREFs of ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z @ 0x1803C5264
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z @ 0x18007470C (-_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z.c)
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ @ 0x18016D9E0 (-_NeedToRefresh@CMtPtLocal@@EEAAHXZ.c)
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z @ 0x180407D14 (-_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180081FBC (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1803C54BC (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 */

LPCWSTR *__fastcall CMtPtLocal::_GetVolumeByMtPt(unsigned __int16 *a1)
{
  LPCWSTR *v2; // rbx
  int *v3; // rcx
  int v4; // esi
  unsigned int i; // edi
  __int64 v6; // rax
  LPCWSTR *Ptr; // rax
  WCHAR String2[56]; // [rsp+20h] [rbp-88h] BYREF

  v2 = 0LL;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1108) )
  {
    if ( (unsigned int)GetVolumeNameForVolumeMountPointWithTimeout(a1, String2) )
    {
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
