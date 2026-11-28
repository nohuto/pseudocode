/*
 * XREFs of ?_InitLocalDriveHelperAsync@CMountPoint@@CAKPEAX@Z @ 0x18048C8E0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x18048BB2C (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x18048BF84 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     ?_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z @ 0x18048C540 (-_HandleSubstDrives@CMountPoint@@CAXPEAVCCritSecDelayInitBase@@@Z.c)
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
  _BYTE v14[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      a1,
      &ShellTask_MountPoint_InitLocalDriveThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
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
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v4,
      &ShellTask_MountPoint_InitLocalDriveThread_Stop,
      v5,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  return (unsigned int)v3;
}
