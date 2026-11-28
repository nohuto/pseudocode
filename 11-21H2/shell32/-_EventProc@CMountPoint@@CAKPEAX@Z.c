/*
 * XREFs of ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1804DAAD0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800689DC (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x18006A078 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x18010532C (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x1804D9B9C (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ?_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z @ 0x1804DAD70 (-_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x1804DAFE0 (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x1804DB198 (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x1804DB280 (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x1804DB480 (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x1804DB6D8 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x1804DBA50 (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x1804DBAF8 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_EventProc(char *a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  _DWORD *v5; // rcx
  unsigned int v6; // edx
  const unsigned __int16 *v7; // rcx
  unsigned int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // r8
  int v12; // [rsp+30h] [rbp-58h] BYREF
  _BYTE v13[16]; // [rsp+38h] [rbp-50h] BYREF
  _BYTE v14[32]; // [rsp+48h] [rbp-40h] BYREF
  int *v15; // [rsp+68h] [rbp-20h]
  __int64 v16; // [rsp+70h] [rbp-18h]

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_SHHardwareEvent_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v4 = 0;
  v5 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                   (__int64)a1,
                   _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  if ( *v5 > 5u )
  {
    v12 = *((_DWORD *)a1 + 1);
    v16 = 4LL;
    v15 = &v12;
    tlgWriteTransfer_EtwEventWriteTransfer(
      (__int64)v5,
      (unsigned __int8 *)dword_18069C528,
      0LL,
      0LL,
      3u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  }
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v5) + 1108) )
  {
    v8 = *((_DWORD *)a1 + 1);
    if ( v8 )
    {
      if ( v8 <= 2 )
      {
        LOBYTE(v4) = v8 == 1;
        CMountPoint::_VolumeAddedOrUpdated(v4, (struct tagVOLUMEINFO2 *)(a1 + 12));
      }
      else
      {
        switch ( v8 )
        {
          case 4u:
            CMountPoint::_VolumeRemoved((const unsigned __int16 *)a1 + 6);
            break;
          case 8u:
            CMountPoint::_MountPointAdded((const unsigned __int16 *)a1 + 6, (const unsigned __int16 *)a1 + 266);
            break;
          case 0x10u:
            CMountPoint::_MountPointRemoved((const unsigned __int16 *)a1 + 6);
            break;
          case 0x100u:
          case 0x200u:
            CMountPoint::_VolumeMountingEvent((LPCWSTR)a1 + 6, v8);
            CMountPoint::NotifyDeviceUpdateLocations();
            break;
          case 0x800u:
            CMountPoint::_NotifyPreparingEject(v7);
            break;
          case 0x1000u:
            CMountPoint::_NotifyBackgroundFormat(v7);
            break;
        }
      }
    }
  }
  if ( *((_DWORD *)a1 + 1) == 32 || *((_DWORD *)a1 + 1) == 64 || *((_DWORD *)a1 + 1) == 128 )
  {
    if ( *((_DWORD *)a1 + 1) != 32 )
    {
      if ( *((_DWORD *)a1 + 1) != 128 )
      {
LABEL_29:
        CMountPoint::NotifyDeviceUpdateLocations();
        goto LABEL_30;
      }
      _CloseAutoplayPrompt((LPCWSTR)a1 + 8);
    }
    CMountPoint::_InvokeDeviceNotificationCallbacks((const struct tagHWDEVICEINFO *)(a1 + 12), v6);
    goto LABEL_29;
  }
LABEL_30:
  VirtualFree(a1, 0LL, 0x8000u);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      &Shell32_MountPoint_SHHardwareEvent_Stop,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return 0LL;
}
