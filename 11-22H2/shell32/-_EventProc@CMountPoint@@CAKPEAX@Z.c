/*
 * XREFs of ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x180574370
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z @ 0x180077940 (-IsEnabled@FileExplorerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z @ 0x180077964 (-get@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAAPEAVFileExplorerTelemetry@@P6AXXZ@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?HardwareEvent_@FileExplorerTelemetry@@QEAAXIHPEBG@Z @ 0x1805732B0 (-HardwareEvent_@FileExplorerTelemetry@@QEAAXIHPEBG@Z.c)
 *     ?NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z @ 0x180573344 (-NotifyDeviceUpdateLocations@CMountPoint@@KAJJ@Z.c)
 *     ?_CloseAutoplayPrompt@@YAXPEBG@Z @ 0x1805740A8 (-_CloseAutoplayPrompt@@YAXPEBG@Z.c)
 *     ?_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z @ 0x1805746AC (-_InvokeDeviceNotificationCallbacks@CMountPoint@@CAJPEBUtagHWDEVICEINFO@@K@Z.c)
 *     ?_MountPointAdded@CMountPoint@@CAJPEBG0@Z @ 0x18057491C (-_MountPointAdded@CMountPoint@@CAJPEBG0@Z.c)
 *     ?_MountPointRemoved@CMountPoint@@CAJPEBG@Z @ 0x180574AD4 (-_MountPointRemoved@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z @ 0x180574BBC (-_NotifyBackgroundFormat@CMountPoint@@CAJPEBG@Z.c)
 *     ?_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z @ 0x180574DBC (-_NotifyPreparingEject@CMountPoint@@CAJPEBG@Z.c)
 *     ?_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z @ 0x180575014 (-_VolumeAddedOrUpdated@CMountPoint@@CAJHPEAUtagVOLUMEINFO2@@@Z.c)
 *     ?_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z @ 0x18057538C (-_VolumeMountingEvent@CMountPoint@@CAJPEBGK@Z.c)
 *     ?_VolumeRemoved@CMountPoint@@CAJPEBG@Z @ 0x180575434 (-_VolumeRemoved@CMountPoint@@CAJPEBG@Z.c)
 */

__int64 __fastcall CMountPoint::_EventProc(char *a1, __int64 a2, __int64 a3)
{
  unsigned int v4; // eax
  const unsigned __int16 *v5; // rdi
  unsigned int v6; // eax
  unsigned int v7; // eax
  unsigned int v8; // eax
  unsigned int v9; // eax
  unsigned int v10; // eax
  __int64 v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // esi
  FileExplorerTelemetry *v15; // rcx
  unsigned int v16; // edx
  const unsigned __int16 *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // r8
  _BYTE v21[16]; // [rsp+30h] [rbp-28h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_MountPoint_SHHardwareEvent_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  v4 = *((_DWORD *)a1 + 1);
  v5 = &pszStart;
  if ( v4 <= 0x40 )
  {
    if ( v4 != 64 )
    {
      v6 = v4 - 1;
      if ( !v6 || (v7 = v6 - 1) == 0 )
      {
        v5 = (const unsigned __int16 *)(a1 + 94);
        goto LABEL_12;
      }
      v8 = v7 - 2;
      if ( v8 )
      {
        v9 = v8 - 4;
        if ( !v9 )
        {
          v5 = (const unsigned __int16 *)(a1 + 532);
          goto LABEL_12;
        }
        v10 = v9 - 8;
        if ( v10 )
        {
          if ( v10 != 16 )
            goto LABEL_12;
          goto LABEL_11;
        }
      }
      goto LABEL_32;
    }
LABEL_11:
    v5 = (const unsigned __int16 *)(a1 + 16);
    goto LABEL_12;
  }
  if ( v4 == 128 )
    goto LABEL_11;
  if ( v4 == 256 || v4 == 512 || v4 == 2048 || v4 == 4096 )
LABEL_32:
    v5 = (const unsigned __int16 *)(a1 + 12);
LABEL_12:
  v11 = Global_WindowsStorage_Untyped_MountPoint(a1);
  v14 = 0;
  if ( FileExplorerTelemetry::IsEnabled(v12) )
  {
    wil::details::static_lazy<FileExplorerTelemetry>::get(
      v13,
      (void (__cdecl *)())_lambda_a0871f4b3064dc2dd0e20915b0e7aa0d_::_lambda_invoker_cdecl_);
    FileExplorerTelemetry::HardwareEvent_(v15, *((_DWORD *)a1 + 1), *(_DWORD *)(v11 + 1108), v5);
  }
  if ( *(_DWORD *)(Global_WindowsStorage_Untyped_MountPoint(v13) + 1108) )
  {
    switch ( *((_DWORD *)a1 + 1) )
    {
      case 1:
      case 2:
        LOBYTE(v14) = *((_DWORD *)a1 + 1) == 1;
        CMountPoint::_VolumeAddedOrUpdated(v14, (struct tagVOLUMEINFO2 *)(a1 + 12));
        break;
      case 4:
        CMountPoint::_VolumeRemoved((const unsigned __int16 *)a1 + 6);
        break;
      case 8:
        CMountPoint::_MountPointAdded((PCWSTR)a1 + 6, (const unsigned __int16 *)a1 + 266);
        break;
      case 0x10:
        CMountPoint::_MountPointRemoved((const unsigned __int16 *)a1 + 6);
        break;
      case 0x100:
      case 0x200:
        CMountPoint::_VolumeMountingEvent((LPCWSTR)a1 + 6, *((_DWORD *)a1 + 1));
        CMountPoint::NotifyDeviceUpdateLocations();
        break;
      case 0x800:
        CMountPoint::_NotifyPreparingEject(v17);
        break;
      case 0x1000:
        CMountPoint::_NotifyBackgroundFormat(v17);
        break;
    }
  }
  if ( *((_DWORD *)a1 + 1) == 32 || *((_DWORD *)a1 + 1) == 64 || *((_DWORD *)a1 + 1) == 128 )
  {
    if ( *((_DWORD *)a1 + 1) != 32 )
    {
      if ( *((_DWORD *)a1 + 1) != 128 )
      {
LABEL_46:
        CMountPoint::NotifyDeviceUpdateLocations();
        goto LABEL_47;
      }
      _CloseAutoplayPrompt((LPCWSTR)a1 + 8);
    }
    CMountPoint::_InvokeDeviceNotificationCallbacks((const struct tagHWDEVICEINFO *)(a1 + 12), v16);
    goto LABEL_46;
  }
LABEL_47:
  VirtualFree(a1, 0LL, 0x8000u);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v18,
      &Shell32_MountPoint_SHHardwareEvent_Stop,
      v19,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  return 0LL;
}
