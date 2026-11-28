/*
 * XREFs of ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x180445078
 * Callers:
 *     ?CloseSession@CMtPtLocal@@UEAAXXZ @ 0x180440C20 (-CloseSession@CMtPtLocal@@UEAAXXZ.c)
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z @ 0x180440DA0 (-Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z.c)
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x180441874 (-GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     ?IsDirty@CMtPtLocal@@UEAAHXZ @ 0x180442E80 (-IsDirty@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x1804433D0 (-IsVirtualDevice@CMtPtLocal@@QEAAHXZ.c)
 *     ?_ForceCheckMediaPresent@CMtPtLocal@@AEAAHXZ @ 0x1804445E8 (-_ForceCheckMediaPresent@CMtPtLocal@@AEAAHXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x180440BF4 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     _GetVolumeNameForVolumeMountPointWithTimeout @ 0x1804456BC (_GetVolumeNameForVolumeMountPointWithTimeout.c)
 */

HANDLE __fastcall CMtPtLocal::_GetHandleWithAccessAndShareMode(CMtPtLocal *this, DWORD a2, DWORD a3)
{
  __int64 v5; // rcx
  unsigned __int16 *v6; // rbx
  __int64 v7; // rcx
  WCHAR *v8; // r9
  WCHAR v9; // ax
  bool v10; // zf
  WCHAR *v11; // rax
  WCHAR *v12; // rcx
  WCHAR FileName[56]; // [rsp+40h] [rbp-98h] BYREF

  if ( CMtPtLocal::CanUseVolume(this) )
  {
    StringCchCopyW((char *)FileName, 50LL, *(char **)(*(_QWORD *)(v5 + 576) + 8LL));
LABEL_4:
    FileName[48] = 0;
    return CreateFileW(FileName, a2, a3, 0LL, 3u, 0, 0LL);
  }
  v6 = (unsigned __int16 *)(v5 + 52);
  if ( (unsigned int)GetVolumeNameForVolumeMountPointWithTimeout((unsigned __int16 *)(v5 + 52), FileName) )
    goto LABEL_4;
  v7 = 50LL;
  v8 = FileName;
  do
  {
    if ( v7 == -2147483596 )
      break;
    v9 = *(WCHAR *)((char *)v8 + (char *)L"\\\\.\\A:" - (char *)FileName);
    if ( !v9 )
      break;
    *v8++ = v9;
    --v7;
  }
  while ( v7 );
  v10 = v7 == 0;
  v11 = v8 - 1;
  v12 = (WCHAR *)*v6;
  if ( !v10 )
    v11 = v8;
  *v11 = 0;
  FileName[4] = (unsigned __int16)CharUpperW(v12);
  return CreateFileW(FileName, a2, a3, 0LL, 3u, 0, 0LL);
}
