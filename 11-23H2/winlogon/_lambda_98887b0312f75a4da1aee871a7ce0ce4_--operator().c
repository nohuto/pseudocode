/*
 * XREFs of _lambda_98887b0312f75a4da1aee871a7ce0ce4_::operator() @ 0x14005454C
 * Callers:
 *     wil::details::functor_wrapper_void__lambda_98887b0312f75a4da1aee871a7ce0ce4__&_::Run @ 0x1400558B0 (wil--details--functor_wrapper_void__lambda_98887b0312f75a4da1aee871a7ce0ce4__-_--Run.c)
 * Callees:
 *     ?SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z @ 0x1400070CC (-SetInputDesktopForLockScreenCaptured@CSession@@QEAAX_N@Z.c)
 *     ??$CaptureInputDesktopForLockScreenResult@AEAW40@AEAK@WinlogonProvider@@SAXAEAW4CaptureInputDesktopForLockScreenResult@@AEAK@Z @ 0x14000779C (--$CaptureInputDesktopForLockScreenResult@AEAW40@AEAK@WinlogonProvider@@SAXAEAW4CaptureInputDesk.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     ?SetLockScreenInputDesktop@LockAppHelpers@@YAKPEBG@Z @ 0x140034FB8 (-SetLockScreenInputDesktop@LockAppHelpers@@YAKPEBG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x140039F74 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?FreeProcessHeap@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x140039F8C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-FreeProcessHeap@details@wil@@YAX0@ZU.c)
 *     ?GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z @ 0x140039FF4 (-GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDESK__@@P6AHPEAU1@@Z$1?CloseDesktop@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003A118 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHDESK__@@P6AHPEAU1@@Z$1-CloseDesktop@.c)
 *     ??$?0PEAUHDESK__@@$$V@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHDESK__@@P6AHPEAU1@@Z$1?CloseDesktop@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@$$QEAPEAUHDESK__@@@Z @ 0x14003A258 (--$-0PEAUHDESK__@@$$V@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHDESK__@@P6AHPEAU1.c)
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x14003A38C (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 */

__int64 __fastcall lambda_98887b0312f75a4da1aee871a7ce0ce4_::operator()(CSession **a1)
{
  const unsigned __int16 *v2; // rdx
  __int64 v3; // rdx
  HDESK hObj[3]; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+48h] [rbp+10h] BYREF
  int LastError; // [rsp+50h] [rbp+18h] BYREF
  LPCVOID lpData; // [rsp+58h] [rbp+20h] BYREF

  v6 = 7;
  LastError = 0;
  if ( *((_BYTE *)*a1 + 396) )
  {
    v6 = 1;
  }
  else
  {
    lpData = OpenInputDesktop(0, 0, 1u);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDESK__ *,int (*)(HDESK__ *),&int CloseDesktop(HDESK__ *),wistd::integral_constant<unsigned __int64,0>,HDESK__ *,HDESK__ *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDESK__ *,int (*)(HDESK__ *),&int CloseDesktop(HDESK__ *),wistd::integral_constant<unsigned __int64,0>,HDESK__ *,HDESK__ *,0,std::nullptr_t>>>(
      hObj,
      &lpData);
    if ( hObj[0] )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&lpData);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        (void **)&lpData,
        0LL);
      if ( (unsigned int)CSession::GetDesktopName(hObj[0], (unsigned __int16 **)&lpData) )
      {
        LastError = LockAppHelpers::SetLockScreenInputDesktop(lpData, v2);
        if ( LastError )
        {
          v6 = 4;
        }
        else
        {
          LOBYTE(v3) = 1;
          CSession::SetInputDesktopForLockScreenCaptured(*a1, v3);
          v6 = 0;
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          GetLastError();
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 84LL, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
        }
        v6 = 5;
        LastError = GetLastError();
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void wil::details::FreeProcessHeap(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&lpData);
    }
    else
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x4000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 85LL, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids);
      }
      v6 = 6;
      LastError = GetLastError();
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDESK__ *,int (*)(HDESK__ *),&int CloseDesktop(HDESK__ *),wistd::integral_constant<unsigned __int64,0>,HDESK__ *,HDESK__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HDESK__ *,int (*)(HDESK__ *),&int CloseDesktop(HDESK__ *),wistd::integral_constant<unsigned __int64,0>,HDESK__ *,HDESK__ *,0,std::nullptr_t>>>(hObj);
  }
  return WinlogonProvider::CaptureInputDesktopForLockScreenResult<enum CaptureInputDesktopForLockScreenResult &,unsigned long &>(
           &v6,
           &LastError);
}
