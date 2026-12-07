/*
 * XREFs of ?NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CApplicationPreLaunchNotifications::NotifyDefaultAppForPenClick(
        CApplicationPreLaunchNotifications *this)
{
  int DWORD; // ebx
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, PVOID, __int64 *); // rdi
  HSTRING_HEADER *v5; // rax
  __int64 v6; // rbx
  __int64 (__fastcall *v7)(__int64, _QWORD, __int64 *); // rdi
  __int64 v8; // rbx
  __int64 (__fastcall *v9)(__int64, __int64 *); // rsi
  __int64 *v10; // rdi
  const WCHAR *v11; // rbx
  __int64 (__fastcall *v12)(const WCHAR *, HSTRING *); // rdi
  char *StringRawBuffer; // rax
  CApplicationPreLaunchNotifications *v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-60h] BYREF
  const WCHAR *v16; // [rsp+28h] [rbp-58h] BYREF
  __int64 v17; // [rsp+30h] [rbp-50h] BYREF
  HSTRING string; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-40h] BYREF
  int v20; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h]

  v16 = L"Microsoft.Whiteboard_8wekyb3d8bbwe!Whiteboard";
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\SingleClickBelowLock",
            L"Override",
            &v19);
  if ( DWORD >= 0 && v19 == 9 )
  {
    v21 = 0LL;
    v23 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Internal.StateRepository.Application",
      0x2Du,
      0x2Cu);
    DWORD = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
              v23,
              &v21);
    if ( DWORD >= 0 )
    {
      v3 = v21;
      v15 = 0LL;
      v4 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v21 + 128LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
      v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v16);
      DWORD = v4(v3, v5[1].Reserved.Reserved1, &v15);
      if ( DWORD >= 0 )
      {
        DWORD = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 56LL))(v15, &v20);
        if ( DWORD >= 0 && v20 == 1 )
        {
          v6 = v15;
          v17 = 0LL;
          v7 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
          DWORD = v7(v6, 0LL, &v17);
          if ( DWORD >= 0 )
          {
            v8 = v17;
            v16 = 0LL;
            v9 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 96LL);
            v10 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                                (__int64)&v16,
                                &string);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v10);
            DWORD = v9(v8, v10);
            if ( DWORD >= 0 )
            {
              v11 = v16;
              v12 = *(__int64 (__fastcall **)(const WCHAR *, HSTRING *))(*(_QWORD *)v16 + 176LL);
              WindowsDeleteString(0LL);
              string = 0LL;
              DWORD = v12(v11, &string);
              if ( DWORD >= 0 )
              {
                StringRawBuffer = (char *)WindowsGetStringRawBuffer(string, 0LL);
                CApplicationPreLaunchNotifications::NotifyDefaultApp(
                  v14,
                  (char *)L"Microsoft.Whiteboard_8wekyb3d8bbwe!Whiteboard",
                  StringRawBuffer,
                  0);
              }
              WindowsDeleteString(string);
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v17);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  }
  return (unsigned int)DWORD;
}
