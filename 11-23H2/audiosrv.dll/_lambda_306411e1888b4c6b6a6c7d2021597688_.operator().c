/*
 * XREFs of _lambda_306411e1888b4c6b6a6c7d2021597688_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_306411e1888b4c6b6a6c7d2021597688___::Run
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsRunningOnXbox@AtmosCheck@@AEBA_NXZ
 *     ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 *     ?RefreshPlatformLicenses@AtmosCheck@@AEAAXXZ
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 *     ?RegisterAppDeploymentNotifications@AtmosCheck@@AEAAJXZ
 *     ?RegisterForShellReadyNotifications@AtmosCheck@@AEAAJXZ
 *     ?RegisterForUserWatcherNotifications@AtmosCheck@@AEAAJXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
void __fastcall lambda_306411e1888b4c6b6a6c7d2021597688_::operator()(__int64 a1)
{
  AtmosCheck *v2; // rdi
  char *v3; // rax
  char *v4; // rbx
  int ready; // eax
  int v6; // eax
  signed int LastError; // eax
  signed int v8; // [rsp+30h] [rbp-58h] BYREF
  char *v9; // [rsp+38h] [rbp-50h]
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+40h] [rbp-48h] BYREF
  signed int *v11; // [rsp+60h] [rbp-28h]
  int v12; // [rsp+68h] [rbp-20h]
  int v13; // [rsp+6Ch] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v2 = *(AtmosCheck **)a1;
  AtmosCheck::RefreshPlatformLicenses(*(AtmosCheck **)a1);
  AtmosCheck::RefreshSpatialAudioLicenseModelState(v2, 0LL);
  if ( *(_DWORD *)(a1 + 8) == 1 )
  {
    AtmosCheck::RegisterAppDeploymentNotifications(v2);
    if ( *((_BYTE *)v2 + 217) )
    {
      ready = AtmosCheck::RegisterForShellReadyNotifications(v2);
      if ( ready < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          507LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)(unsigned int)ready);
      }
      v6 = AtmosCheck::RegisterForUserWatcherNotifications(v2);
      if ( v6 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          511LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)(unsigned int)v6);
      }
    }
    else
    {
      *((_BYTE *)v2 + 216) = 1;
      if ( *((_QWORD *)v2 + 13) )
      {
        v3 = (char *)OpenEventW(0x100002u, 0, L"Global\\Client_Atmos_Check_Event");
        v4 = v3;
        v9 = v3;
        if ( v3 && !WaitForSingleObject(v3, 0) )
        {
          *((_BYTE *)v2 + 99) = 1;
          AtmosCheck::PerformLicenseCheck(v2, 1);
        }
        else if ( !RegisterWaitForSingleObject(
                     (PHANDLE)v2 + 14,
                     *((HANDLE *)v2 + 13),
                     AtmosCheck::StaticClientAtmosCheckEventFired,
                     v2,
                     0xFFFFFFFF,
                     0x18u) )
        {
          if ( (unsigned int)dword_1801CD2B8 > 2 )
          {
            LastError = GetLastError();
            if ( LastError > 0 )
            {
              LastError = (unsigned __int16)LastError | 0x80070000;
            }
            v8 = LastError;
            v11 = &v8;
            v12 = 4;
            v13 = 0;
            tlgWriteTransfer_EventWriteTransfer(
              (__int64)&dword_1801CD2B8,
              (unsigned __int8 *)dword_180199127,
              0LL,
              0LL,
              3u,
              &v10);
          }
          *((_BYTE *)v2 + 99) = 1;
        }
        if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        {
          CloseHandle(v4);
        }
      }
    }
  }
  *((_WORD *)v2 + 48) = 257;
  if ( *((_BYTE *)v2 + 217) )
  {
    if ( !AtmosCheck::IsRunningOnXbox(v2) )
    {
      AtmosCheck::PerformLicenseCheck(v2, 1);
    }
  }
}
