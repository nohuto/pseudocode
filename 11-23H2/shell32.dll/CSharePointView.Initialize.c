/*
 * XREFs of ?Initialize@CSharePointView@@QEAAJPEBG@Z
 * Callers:
 *     CreateSharePointView
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z
 *     ?BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z
 *     __security_check_cookie
 *     _alloca_probe
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_S
 *     WPP_SF_Sd
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePointView::Initialize(CSharePointView *this, const unsigned __int16 *a2)
{
  HANDLE FileW; // r12
  signed int HTTPFromUNCPath; // eax
  int v6; // ebx
  signed int v7; // eax
  __int64 v8; // r9
  WPP_TRACE_CONTROL_BLOCK *v9; // rcx
  unsigned __int16 v10; // dx
  signed int LastError; // eax
  signed int v12; // eax
  WPP_TRACE_CONTROL_BLOCK *v13; // rcx
  DWORD dwCreationDisposition[2]; // [rsp+20h] [rbp-E0h]
  struct URL_COMPONENTSW v16; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Size; // [rsp+B0h] [rbp-50h] BYREF
  int v18; // [rsp+B4h] [rbp-4Ch] BYREF
  IInternetSecurityManager *ppSM; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v20[84]; // [rsp+C0h] [rbp-40h] BYREF
  int v21; // [rsp+114h] [rbp+14h]
  char v22[4008]; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int16 v23[2048]; // [rsp+10C0h] [rbp+FC0h] BYREF
  WCHAR Url[2088]; // [rsp+20C0h] [rbp+1FC0h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0 )
  {
    WPP_SF_S(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids, a2);
  }
  FileW = CreateFileW(a2, 0x80000000, 1u, 0LL, 3u, 0x2000000u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
    }
    Size = 2084;
    HTTPFromUNCPath = DavGetHTTPFromUNCPath(a2, Url, &Size);
    v6 = HTTPFromUNCPath;
    if ( HTTPFromUNCPath > 0 )
    {
      v6 = (unsigned __int16)HTTPFromUNCPath | 0x80070000;
    }
    if ( v6 < 0 )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0 )
      {
        goto LABEL_25;
      }
      v10 = 18;
      dwCreationDisposition[0] = v6;
    }
    else
    {
      memset_0(v23, 0, sizeof(v23));
      *((_DWORD *)this + 24) = 104;
      *((_QWORD *)this + 13) = (char *)this + 200;
      *((_DWORD *)this + 28) = 32;
      *((_QWORD *)this + 15) = (char *)this + 264;
      *((_DWORD *)this + 32) = 256;
      *((_QWORD *)this + 21) = v23;
      *((_DWORD *)this + 44) = 2048;
      if ( !InternetCrackUrlW(Url, 0, 0x10000000u, (LPURL_COMPONENTSW)((char *)this + 96)) )
      {
        LastError = GetLastError();
        v6 = LastError;
        if ( LastError > 0 )
        {
          v6 = (unsigned __int16)LastError | 0x80070000;
        }
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 2) != 0 )
        {
          dwCreationDisposition[0] = v6;
          WPP_SF_Sd(
            WPP_GLOBAL_Control->Logger,
            0x11u,
            (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids,
            Url,
            *(_QWORD *)dwCreationDisposition);
        }
        goto LABEL_25;
      }
      *((_QWORD *)this + 21) = 0LL;
      *((_DWORD *)this + 44) = 0;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
      {
        WPP_SF_(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
      }
      memset_0(v20, 0, 0x1000uLL);
      v7 = BuildDavSendBufferAndPost(
             FileW,
             a2,
             (const unsigned __int16 **)v23,
             (struct _DAV_HTTP_SEND_BUFFER *)v20,
             dwCreationDisposition[0]);
      v6 = v7;
      if ( v7 >= 0 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 8) != 0 )
        {
          WPP_SF_(WPP_GLOBAL_Control->Logger, 0xFu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
        }
        v6 = CSharePointView::_ProcessResult(this, &v22[v21], (char *)this + 776, v8, (unsigned __int16 *)this + 648);
        if ( v6 >= 0 )
        {
          v16 = *(struct URL_COMPONENTSW *)((char *)this + 96);
          v6 = BuildDavVerifySendBufferAndPost(FileW, (WCHAR *)this + 388, (const unsigned __int16 *)this + 648, &v16);
          if ( v6 >= 0 )
          {
            ppSM = 0LL;
            v6 = CoInternetCreateSecurityManager(0LL, &ppSM, 0);
            if ( v6 >= 0 )
            {
              v6 = ((__int64 (__fastcall *)(IInternetSecurityManager *, WCHAR *, int *, _QWORD))ppSM->lpVtbl->MapUrlToZone)(
                     ppSM,
                     Url,
                     &v18,
                     0LL);
              if ( v6 >= 0 )
              {
                v6 = (unsigned int)(v18 - 1) > 1 ? 0x80070510 : 0;
              }
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppSM);
          }
        }
        goto LABEL_25;
      }
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0 )
      {
LABEL_25:
        CloseHandle(FileW);
        goto LABEL_44;
      }
      v10 = 16;
      dwCreationDisposition[0] = v7;
    }
    WPP_SF_Sd(
      v9->Logger,
      v10,
      (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids,
      a2,
      *(_QWORD *)dwCreationDisposition);
    goto LABEL_25;
  }
  v12 = GetLastError();
  v6 = v12;
  if ( v12 > 0 )
  {
    v6 = (unsigned __int16)v12 | 0x80070000;
  }
  v13 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control )
  {
    if ( (WPP_GLOBAL_Control->Flags[0] & 2) == 0 )
    {
LABEL_45:
      if ( v13 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v13->Flags[0] & 0x20) != 0 )
      {
        WPP_SF_d(v13->Logger, 0x14u, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids, v6);
      }
      return (unsigned int)v6;
    }
    dwCreationDisposition[0] = v6;
    WPP_SF_Sd(
      WPP_GLOBAL_Control->Logger,
      0x13u,
      (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids,
      a2,
      *(_QWORD *)dwCreationDisposition);
LABEL_44:
    v13 = WPP_GLOBAL_Control;
    goto LABEL_45;
  }
  return (unsigned int)v6;
}
