/*
 * XREFs of ?_GetDriveIndexForVolumeName@CCDBurn@@CAJPEBGPEAH@Z
 * Callers:
 *     ?_DiscHasFiles@CCDBurn@@AEAAHXZ
 *     ?_DisplayMediaErrorOnNext@CCDBurn@@AEAAXPEAUHWND__@@II@Z
 *     ?_DoDrop@CCDBurn@@AEAAJPEAUIDataObject@@H@Z
 *     ?_EjectCurrentMedia@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_GetCDFolder@CCDBurn@@AEAAJPEAUIBindCtx@@PEBU_ITEMIDLIST_ABSOLUTE@@AEBU_GUID@@PEAPEAX@Z
 *     ?_GetDiscInfoUsingFilesystem@CCDBurn@@CAJPEBGPEA_K1PEAH2PEAGK@Z
 *     ?_GetIDListForVolumeName@CCDBurn@@CAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetVolumeLabel@CCDBurn@@CAXPEBGHPEAG_K@Z
 *     ?_HandleApply@CCDBurn@@AEAAHPEAUHWND__@@@Z
 *     ?_IsDefaultBurnerValid@CCDBurn@@CAHXZ
 *     ?_PruneRemovedDevices@CCDBurn@@CAXXZ
 *     ?_SetCachedStagingInfo@CCDBurn@@CAXPEBGH@Z
 *     ?_SetDefaultBurnVolumeName@CCDBurn@@CAJPEBGH@Z
 *     ?_ShowRecordingGlobalSettingsDialog@CCDBurn@@AEAAXPEAUHWND__@@@Z
 *     ?_StoreDiscInfoFromIMAPI@CCDBurn@@CAXPEAUHKEY__@@PEAUIDiscRecorder2@@HPEBGPEAHPEAK@Z
 *     ?AllowAutoPlay@CCDBurn@@UEAAJPEBGK0K@Z
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __report_rangecheckfailure
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_S
 */

__int64 __fastcall CCDBurn::_GetDriveIndexForVolumeName(char *a1, int *a2)
{
  __int64 v2; // rbx
  int v3; // esi
  unsigned __int64 v6; // rax
  signed int DosDeviceW; // eax
  __int64 v8; // r15
  DWORD LogicalDrives; // edi
  unsigned int v10; // ebx
  int v11; // r12d
  wchar_t v13[8]; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR v14[32]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR DeviceName[264]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR TargetPath[264]; // [rsp+280h] [rbp+180h] BYREF

  v2 = -1LL;
  v3 = -2147467259;
  *a2 = -1;
  do
  {
    ++v2;
  }
  while ( *(_WORD *)&a1[2 * v2] );
  if ( (int)v2 <= 5 )
  {
    goto LABEL_17;
  }
  v3 = StringCchCopyW((char *)DeviceName, 260LL, a1 + 8);
  if ( v3 < 0 )
  {
    goto LABEL_17;
  }
  v3 = -2147467259;
  v6 = 2LL * (int)v2 - 10;
  if ( *(WCHAR *)((char *)DeviceName + v6) == 92 )
  {
    if ( v6 >= 0x208 )
    {
      _report_rangecheckfailure();
    }
    *(WCHAR *)((char *)DeviceName + v6) = 0;
  }
  memset_0(TargetPath, 0, 0x208uLL);
  DosDeviceW = QueryDosDeviceW(DeviceName, TargetPath, 0x104u);
  v8 = DosDeviceW;
  if ( DosDeviceW && (LogicalDrives = GetLogicalDrives()) != 0 )
  {
    v10 = 0;
    wcscpy(v13, L" :");
    while ( 1 )
    {
      while ( !_bittest((const int *)&LogicalDrives, v10) )
      {
        ++v10;
      }
      v13[0] = v10 + 97;
      v11 = v10;
      LogicalDrives &= ~(1 << v10++);
      if ( QueryDosDeviceW(v13, v14, 0x20u) == (_DWORD)v8
        && !(unsigned int)_o__wcsnicmp((__int64)TargetPath, (__int64)v14, v8) )
      {
        break;
      }
      if ( !LogicalDrives )
      {
        goto LABEL_17;
      }
    }
    *a2 = v11;
    return 0;
  }
  else
  {
LABEL_17:
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0 )
    {
      WPP_SF_S(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        (__int64)&WPP_2c171f8589b6374cb5d8377d0b4c3925_Traceguids,
        (const wchar_t *)a1);
    }
  }
  return (unsigned int)v3;
}
