/*
 * XREFs of ?NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ @ 0x180091008
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ @ 0x18001B05C (-RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001BB48 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCC0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003B5E4 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z @ 0x180058B30 (-NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800771B0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180348EBC (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 */

__int64 __fastcall CApplicationPreLaunchNotifications::NotifyDefaultAppForPenClick(
        CApplicationPreLaunchNotifications *this)
{
  LSTATUS DWORD; // ebx
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, PVOID, __int64 *); // rdi
  unsigned int v5; // r8d
  HSTRING_HEADER *v6; // rax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, __int64 *); // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64 *); // rsi
  __int64 *v11; // rdi
  const WCHAR *v12; // rbx
  __int64 (__fastcall *v13)(const WCHAR *, HSTRING *); // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  CApplicationPreLaunchNotifications *v15; // rcx
  __int64 v16; // [rsp+20h] [rbp-60h] BYREF
  const WCHAR *v17; // [rsp+28h] [rbp-58h] BYREF
  __int64 v18; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v20; // [rsp+40h] [rbp-40h] BYREF
  int v21; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v22; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v24; // [rsp+68h] [rbp-18h]

  v17 = (const WCHAR *)L"Microsoft.Whiteboard_8wekyb3d8bbwe!Whiteboard";
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\SingleClickBelowLock",
            (const WCHAR *)L"Override",
            &v20);
  if ( DWORD >= 0 && v20 == 9 )
  {
    v22 = 0LL;
    v24 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.StateRepository.Application",
      0x2Du,
      0x2Cu);
    DWORD = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
              v24,
              &v22);
    if ( DWORD >= 0 )
    {
      v3 = v22;
      v16 = 0LL;
      v4 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v22 + 128LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
      v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v17, v5);
      DWORD = v4(v3, v6[1].Reserved.Reserved1, &v16);
      if ( DWORD >= 0 )
      {
        DWORD = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 56LL))(v16, &v21);
        if ( DWORD >= 0 && v21 == 1 )
        {
          v7 = v16;
          v18 = 0LL;
          v8 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v16 + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
          DWORD = v8(v7, 0LL, &v18);
          if ( DWORD >= 0 )
          {
            v9 = v18;
            v17 = 0LL;
            v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 96LL);
            v11 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                (__int64)&v17,
                                &string);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v11);
            DWORD = v10(v9, v11);
            if ( DWORD >= 0 )
            {
              v12 = v17;
              v13 = *(__int64 (__fastcall **)(const WCHAR *, HSTRING *))(*(_QWORD *)v17 + 176LL);
              WindowsDeleteString(0LL);
              string = 0LL;
              DWORD = v13(v12, &string);
              if ( DWORD >= 0 )
              {
                StringRawBuffer = (const unsigned __int16 *)WindowsGetStringRawBuffer(string, 0LL);
                CApplicationPreLaunchNotifications::NotifyDefaultApp(
                  v15,
                  L"Microsoft.Whiteboard_8wekyb3d8bbwe!Whiteboard",
                  StringRawBuffer,
                  0);
              }
              WindowsDeleteString(string);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v16);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v22);
  }
  return (unsigned int)DWORD;
}
