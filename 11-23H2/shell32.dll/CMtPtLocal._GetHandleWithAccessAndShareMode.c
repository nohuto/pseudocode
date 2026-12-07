/*
 * XREFs of ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z
 * Callers:
 *     ?_ForceCheckMediaPresent@CMtPtLocal@@AEAAHXZ
 *     ?CloseSession@CMtPtLocal@@UEAAXXZ
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z
 *     ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z
 *     ?IsDirty@CMtPtLocal@@UEAAHXZ
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     _GetVolumeNameForVolumeMountPointWithTimeout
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
  if ( GetVolumeNameForVolumeMountPointWithTimeout((char *)(v5 + 52), (char *)FileName) )
  {
    goto LABEL_4;
  }
  v7 = 50LL;
  v8 = FileName;
  do
  {
    if ( v7 == -2147483596 )
    {
      break;
    }
    v9 = *(WCHAR *)((char *)v8 + (char *)L"\\\\.\\A:" - (char *)FileName);
    if ( !v9 )
    {
      break;
    }
    *v8++ = v9;
    --v7;
  }
  while ( v7 );
  v10 = v7 == 0;
  v11 = v8 - 1;
  v12 = (WCHAR *)*v6;
  if ( !v10 )
  {
    v11 = v8;
  }
  *v11 = 0;
  FileName[4] = (unsigned __int16)CharUpperW(v12);
  return CreateFileW(FileName, a2, a3, 0LL, 3u, 0, 0LL);
}
