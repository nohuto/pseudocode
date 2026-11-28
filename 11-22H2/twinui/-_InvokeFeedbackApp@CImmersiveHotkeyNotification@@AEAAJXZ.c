/*
 * XREFs of ?_InvokeFeedbackApp@CImmersiveHotkeyNotification@@AEAAJXZ @ 0x1802624B0
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x180012930 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18003E040 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180052CD0 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z @ 0x18026AB9C (-_PrepareToInvokeApp@CImmersiveHotkeyNotification@@AEAAJAEAVCExecuteItem@@PEBG@Z.c)
 *     ?GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z @ 0x1803ECB7C (-GetNextAvailableScreenshotName@NativeUtils@FeedbackApp@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z @ 0x1803ECC24 (-GetScreenshotInstanceFolder@NativeUtils@FeedbackApp@@YAJPEBU_GUID@@PEAPEAG@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x1803F75FC (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x1803F76C8 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ?_InitMembers@CExecuteItem@@AEAAXXZ @ 0x1803F83EC (-_InitMembers@CExecuteItem@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CImmersiveHotkeyNotification::_InvokeFeedbackApp(CImmersiveHotkeyNotification *this)
{
  HRESULT v2; // ebx
  HRESULT ScreenshotInstanceFolder; // eax
  __int64 v4; // rdx
  unsigned __int16 **v5; // r8
  unsigned __int16 **v6; // r8
  int NextAvailableScreenshotName; // eax
  void (__fastcall *v8)(CImmersiveHotkeyNotification *, GUID *, IUnknown **); // rbx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  int v11; // eax
  int v12; // eax
  __int64 v13; // rdx
  void *ppvOut; // [rsp+20h] [rbp-E0h] BYREF
  struct _GUID v16; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h]
  IUnknown *punk; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 v19[4]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v20; // [rsp+50h] [rbp-B0h]
  __int64 v21; // [rsp+58h] [rbp-A8h]
  int v22; // [rsp+60h] [rbp-A0h]
  LPCWSTR psz[3]; // [rsp+68h] [rbp-98h] BYREF
  char v24; // [rsp+80h] [rbp-80h]
  GUID pguid; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v26[4]; // [rsp+A0h] [rbp-60h] BYREF
  int v27; // [rsp+A4h] [rbp-5Ch]
  CHAR *v28; // [rsp+B0h] [rbp-50h]
  LPWSTR v29; // [rsp+E8h] [rbp-18h]
  CHAR pszDst[64]; // [rsp+108h] [rbp+8h] BYREF
  __int64 v31; // [rsp+148h] [rbp+48h]
  LPWSTR ppwsz; // [rsp+168h] [rbp+68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v22 = 0;
  v31 = 0LL;
  CExecuteItem::_InitMembers((CExecuteItem *)v26);
  v2 = CImmersiveHotkeyNotification::_PrepareToInvokeApp(
         this,
         (struct CExecuteItem *)v26,
         L"Microsoft.WindowsFeedbackHub_8wekyb3d8bbwe!App");
  if ( v2 >= 0 )
  {
    *(_QWORD *)&v16.Data1 = 0LL;
    *(_QWORD *)v16.Data4 = 0LL;
    v17 = 0LL;
    ScreenshotInstanceFolder = CoCreateGuid(&pguid);
    v2 = ScreenshotInstanceFolder;
    if ( ScreenshotInstanceFolder < 0 )
    {
      v4 = 1199LL;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v4,
        (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)ScreenshotInstanceFolder);
LABEL_5:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
      goto LABEL_25;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
    *(_QWORD *)v16.Data4 = -1LL;
    v17 = -1LL;
    ScreenshotInstanceFolder = FeedbackApp::NativeUtils::GetScreenshotInstanceFolder(
                                 (FeedbackApp::NativeUtils *)&pguid,
                                 &v16,
                                 v5);
    v2 = ScreenshotInstanceFolder;
    if ( ScreenshotInstanceFolder < 0 )
    {
      v4 = 1200LL;
      goto LABEL_4;
    }
    *(_QWORD *)v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
    v20 = -1LL;
    v21 = -1LL;
    NextAvailableScreenshotName = FeedbackApp::NativeUtils::GetNextAvailableScreenshotName(
                                    *(FeedbackApp::NativeUtils **)&v16.Data1,
                                    v19,
                                    v6);
    v2 = NextAvailableScreenshotName;
    if ( NextAvailableScreenshotName < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4B4,
        (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
        (const char *)(unsigned int)NextAvailableScreenshotName);
LABEL_10:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
      goto LABEL_5;
    }
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    punk = 0LL;
    v22 = 2;
    v8 = *(void (__fastcall **)(CImmersiveHotkeyNotification *, GUID *, IUnknown **))(*(_QWORD *)this + 32LL);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    v8(this, &GUID_00000000_0000_0000_c000_000000000046, &punk);
    v2 = IUnknown_QueryService(
           punk,
           &GUID_be4114d1_997a_4708_8230_0e45a7b3df81,
           &GUID_be4114d1_997a_4708_8230_0e45a7b3df81,
           &ppvOut);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&punk);
    if ( v2 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)ppvOut + 24LL))(ppvOut, *(_QWORD *)v19, 0LL);
      v2 = v11;
      if ( v11 >= 0 )
      {
        memset(psz, 0, sizeof(psz));
        v24 = 0;
        v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                (__int64)psz,
                L"CONTEXTUIF:?FolderName=%s",
                *(_QWORD *)&v16.Data1);
        v2 = v12;
        if ( v12 >= 0 )
        {
          SHUnicodeToAnsi(L"open", pszDst, 64);
          v28 = pszDst;
          v27 |= 0x4000u;
          v12 = SHStrDupW(psz[0], &ppwsz);
          v2 = v12;
          v29 = ppwsz;
          if ( v12 >= 0 )
          {
            v12 = CExecuteItem::Execute((CExecuteItem *)v26);
            v2 = v12;
            if ( v12 >= 0 )
            {
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)psz);
              Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v19);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
              v2 = 0;
              goto LABEL_25;
            }
            v13 = 1218LL;
          }
          else
          {
            v13 = 1216LL;
          }
        }
        else
        {
          v13 = 1213LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v13,
          (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
          (const char *)(unsigned int)v12);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)psz);
        goto LABEL_14;
      }
      v9 = (unsigned int)v11;
      v10 = 1207LL;
    }
    else
    {
      v9 = (unsigned int)v2;
      v10 = 1206LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (int)"shell\\twinui\\hotkeynotification\\lib\\hotkeynotification.cpp",
      (const char *)v9);
LABEL_14:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
    goto LABEL_10;
  }
LABEL_25:
  CExecuteItem::~CExecuteItem((CExecuteItem *)v26);
  return (unsigned int)v2;
}
