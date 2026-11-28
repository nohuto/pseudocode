/*
 * XREFs of ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18056B1A8
 * Callers:
 *     CreateSharePointView @ 0x18056E550 (CreateSharePointView.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     _alloca_probe @ 0x180169040 (_alloca_probe.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x18026E1BC (WPP_SF_.c)
 *     WPP_SF_S @ 0x18026E44C (WPP_SF_S.c)
 *     WPP_SF_Sd @ 0x18026E748 (WPP_SF_Sd_ea_18026E748.c)
 *     WPP_SF_d @ 0x18026E858 (WPP_SF_d_ea_18026E858.c)
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z @ 0x18056D8FC (-_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z.c)
 *     ?BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z @ 0x1806BB978 (-BuildDavSendBufferAndPost@@YAJPEAXPEBG1PEAEK@Z.c)
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x1806BBCF8 (-BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSharePointView::Initialize(CSharePointView *this, wchar_t *a2)
{
  HANDLE FileW; // r12
  signed int HTTPFromUNCPath; // eax
  int v6; // ebx
  int v7; // r9d
  _QWORD *v8; // rcx
  unsigned __int16 v9; // dx
  WCHAR *v10; // r9
  signed int LastError; // eax
  signed int v12; // eax
  _UNKNOWN **v13; // rcx
  ULONG dwCreationDisposition; // [rsp+20h] [rbp-E0h]
  DWORD dwFlagsAndAttributes; // [rsp+28h] [rbp-D8h]
  struct URL_COMPONENTSW v17; // [rsp+40h] [rbp-C0h] BYREF
  DWORD Size; // [rsp+B0h] [rbp-50h] BYREF
  int v19; // [rsp+B4h] [rbp-4Ch] BYREF
  IInternetSecurityManager *ppSM; // [rsp+B8h] [rbp-48h] BYREF
  _BYTE v21[84]; // [rsp+C0h] [rbp-40h] BYREF
  int v22; // [rsp+114h] [rbp+14h]
  char v23[4008]; // [rsp+118h] [rbp+18h] BYREF
  unsigned __int16 v24[2048]; // [rsp+10C0h] [rbp+FC0h] BYREF
  WCHAR Url[2088]; // [rsp+20C0h] [rbp+1FC0h] BYREF

  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0 )
    WPP_SF_S(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xCu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids, a2);
  FileW = CreateFileW(a2, 0x80000000, 1u, 0LL, 3u, 0x2000000u, 0LL);
  if ( FileW != (HANDLE)-1LL )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xDu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
    Size = 2084;
    HTTPFromUNCPath = DavGetHTTPFromUNCPath(a2, Url, &Size);
    v6 = HTTPFromUNCPath;
    if ( HTTPFromUNCPath > 0 )
      v6 = (unsigned __int16)HTTPFromUNCPath | 0x80070000;
    if ( v6 < 0 )
    {
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
        goto LABEL_25;
      v9 = 18;
    }
    else
    {
      memset_0(v24, 0, sizeof(v24));
      *((_DWORD *)this + 24) = 104;
      *((_QWORD *)this + 13) = (char *)this + 200;
      *((_DWORD *)this + 28) = 32;
      *((_QWORD *)this + 15) = (char *)this + 264;
      *((_DWORD *)this + 32) = 256;
      *((_QWORD *)this + 21) = v24;
      *((_DWORD *)this + 44) = 2048;
      if ( !InternetCrackUrlW(Url, 0, 0x10000000u, (LPURL_COMPONENTSW)((char *)this + 96)) )
      {
        LastError = GetLastError();
        v6 = LastError;
        if ( LastError > 0 )
          v6 = (unsigned __int16)LastError | 0x80070000;
        v8 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
          goto LABEL_25;
        v9 = 17;
        v10 = Url;
        goto LABEL_35;
      }
      *((_QWORD *)this + 21) = 0LL;
      *((_DWORD *)this + 44) = 0;
      if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xEu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
      memset_0(v21, 0, 0x1000uLL);
      v6 = BuildDavSendBufferAndPost(FileW, a2, v24, (struct _DAV_HTTP_SEND_BUFFER *)v21, dwCreationDisposition);
      if ( v6 >= 0 )
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0xFu, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids);
        v6 = CSharePointView::_ProcessResult(
               this,
               &v23[v22],
               (unsigned __int16 *)this + 388,
               v7,
               (unsigned __int16 *)this + 648,
               dwFlagsAndAttributes);
        if ( v6 >= 0 )
        {
          v17 = *(struct URL_COMPONENTSW *)((char *)this + 96);
          v6 = BuildDavVerifySendBufferAndPost(
                 FileW,
                 (const unsigned __int16 *)this + 388,
                 (const unsigned __int16 *)this + 648,
                 &v17);
          if ( v6 >= 0 )
          {
            ppSM = 0LL;
            v6 = CoInternetCreateSecurityManager(0LL, &ppSM, 0);
            if ( v6 >= 0 )
            {
              v6 = ((__int64 (__fastcall *)(IInternetSecurityManager *, WCHAR *, int *, _QWORD))ppSM->lpVtbl[1].Release)(
                     ppSM,
                     Url,
                     &v19,
                     0LL);
              if ( v6 >= 0 )
                v6 = (unsigned int)(v19 - 1) > 1 ? 0x80070510 : 0;
            }
            ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&ppSM);
          }
        }
        goto LABEL_25;
      }
      v8 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (_UNKNOWN *)&WPP_GLOBAL_Control || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
      {
LABEL_25:
        CloseHandle(FileW);
        goto LABEL_44;
      }
      v9 = 16;
    }
    v10 = a2;
LABEL_35:
    WPP_SF_Sd(v8[2], v9, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids, v10);
    goto LABEL_25;
  }
  v12 = GetLastError();
  v6 = v12;
  if ( v12 > 0 )
    v6 = (unsigned __int16)v12 | 0x80070000;
  v13 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
  {
    if ( (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0 )
    {
LABEL_45:
      if ( v13 != &WPP_GLOBAL_Control && (*((_BYTE *)v13 + 28) & 0x20) != 0 )
        WPP_SF_d((__int64)v13[2], 0x14u, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids, v6);
      return (unsigned int)v6;
    }
    WPP_SF_Sd(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x13u, (__int64)&WPP_d1a5e9b6dfd335a295f555487fd2aa35_Traceguids, a2);
LABEL_44:
    v13 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_45;
  }
  return (unsigned int)v6;
}
