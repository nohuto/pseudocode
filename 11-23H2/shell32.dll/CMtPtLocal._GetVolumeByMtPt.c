/*
 * XREFs of ?_GetVolumeByMtPt@CMtPtLocal@@CAPEAVCVolume@@PEBG@Z
 * Callers:
 *     ?_GetMountPointForDriveLetter@CMountPoint@@CAJHPEAPEAV1@@Z
 *     ?_GetMountPointForFolder@CMountPoint@@CAJPEBGPEAPEAVCMtPtLocal@@@Z
 *     ?_NeedToRefresh@CMtPtLocal@@EEAAHXZ
 * Callees:
 *     __security_check_cookie
 *     _GetVolumeNameForVolumeMountPointWithTimeout
 *     DPA_GetPtr
 */

LPCWSTR *__fastcall CMtPtLocal::_GetVolumeByMtPt(char *a1)
{
  LPCWSTR *v2; // rbx
  int *v3; // rcx
  int v4; // esi
  int i; // edi
  __int64 v6; // rax
  LPCWSTR *Ptr; // rax
  WCHAR String2[56]; // [rsp+20h] [rbp-88h] BYREF

  v2 = 0LL;
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint() + 1108) )
  {
    if ( GetVolumeNameForVolumeMountPointWithTimeout(a1, (char *)String2) )
    {
      v3 = *(int **)(Global_WindowsStorage_Untyped_MountPoint() + 224);
      if ( v3 )
      {
        v4 = *v3;
        for ( i = 0; i < v4; ++i )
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
