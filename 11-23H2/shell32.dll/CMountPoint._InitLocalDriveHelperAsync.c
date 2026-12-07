/*
 * XREFs of ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z
 *     __security_check_cookie
 *     DPA_DestroyCallback
 *     McGenEventWrite_EtwEventWriteTransfer
 */

__int64 __fastcall CMountPoint::_InitLocalDriveHelperAsync(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  struct _DPA *v4; // rcx
  __int64 v5; // r8
  _RTL_RUN_ONCE *v6; // rax
  _RTL_RUN_ONCE *v7; // rax
  __int64 v8; // rcx
  _RTL_RUN_ONCE *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdi
  _EVENT_DATA_DESCRIPTOR v14; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer(a1, &ShellTask_MountPoint_InitLocalDriveThread_Start, a3, 1u, &v14);
  }
  v3 = -2147467259;
  if ( *(_QWORD *)(Global_WindowsStorage_Untyped_MountPoint(a1) + 224) )
  {
    v6 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v4);
    v3 = CMountPoint::_EnumVolumesNonPrimaryProcess(v6 + 7);
    if ( v3 >= 0 )
    {
      v7 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v4);
      v3 = CMountPoint::_EnumMountPointsNonPrimaryProcess(v7 + 7);
      if ( v3 < 0 )
      {
        v12 = Global_WindowsStorage_Untyped_MountPoint(v8);
        v4 = *(struct _DPA **)(v12 + 224);
        if ( v4 )
        {
          DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)DPA_ReleaseCB<CVolume>, 0LL);
          *(_QWORD *)(v12 + 224) = 0LL;
        }
      }
      else
      {
        v9 = (_RTL_RUN_ONCE *)Global_WindowsStorage_Untyped_MountPoint(v8);
        CMountPoint::_HandleSubstDrives(v9 + 7);
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v10) + 1108) = 1;
        *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v11) + 1112) = 0;
      }
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    McGenEventWrite_EtwEventWriteTransfer((__int64)v4, &ShellTask_MountPoint_InitLocalDriveThread_Stop, v5, 1u, &v14);
  }
  return (unsigned int)v3;
}
