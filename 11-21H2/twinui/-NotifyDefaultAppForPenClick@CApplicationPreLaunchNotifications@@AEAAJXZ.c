/*
 * XREFs of ?NotifyDefaultAppForPenClick@CApplicationPreLaunchNotifications@@AEAAJXZ @ 0x1800976F0
 * Callers:
 *     ?RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ @ 0x180066520 (-RuntimeClassInitialize@CApplicationPreLaunchNotifications@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18006279C (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064828 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180064890 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z @ 0x18006527C (-NotifyDefaultApp@CApplicationPreLaunchNotifications@@AEAAXPEBG0_N@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18009784C (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CApplicationPreLaunchNotifications::NotifyDefaultAppForPenClick(
        CApplicationPreLaunchNotifications *this)
{
  LSTATUS DWORD; // ebx
  __int64 v2; // rbx
  __int64 (__fastcall *v3)(__int64, PVOID, __int64 *); // rdi
  unsigned int v4; // r8d
  HSTRING_HEADER *v5; // rax
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, _QWORD, __int64 *); // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64 *); // rdi
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, HSTRING *); // rdi
  char *StringRawBuffer; // rax
  CApplicationPreLaunchNotifications *v14; // rcx
  __int64 v15; // [rsp+20h] [rbp-60h] BYREF
  HSTRING string; // [rsp+28h] [rbp-58h] BYREF
  __int64 v17; // [rsp+30h] [rbp-50h] BYREF
  __int64 v18; // [rsp+38h] [rbp-48h] BYREF
  unsigned int v19; // [rsp+40h] [rbp-40h] BYREF
  int v20; // [rsp+44h] [rbp-3Ch] BYREF
  __int64 v21; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v23; // [rsp+68h] [rbp-18h]

  string = (HSTRING)L"Microsoft.Whiteboard_8wekyb3d8bbwe!Whiteboard";
  DWORD = SHRegGetDWORD(
            HKEY_CURRENT_USER,
            (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ClickNote\\UserCustomization\\SingleClickBelowLock",
            (const WCHAR *)L"Override",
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
      v2 = v21;
      v15 = 0LL;
      v3 = *(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v21 + 128LL);
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
      v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)&string, v4);
      DWORD = v3(v2, v5[1].Reserved.Reserved1, &v15);
      if ( DWORD >= 0 )
      {
        DWORD = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v15 + 56LL))(v15, &v20);
        if ( DWORD >= 0 && v20 == 1 )
        {
          v7 = v15;
          v18 = 0LL;
          v8 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v15 + 48LL);
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
          DWORD = v8(v7, 0LL, &v18);
          if ( DWORD >= 0 )
          {
            v9 = v18;
            v17 = 0LL;
            v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 96LL);
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v17);
            DWORD = v10(v9, &v17);
            if ( DWORD >= 0 )
            {
              v11 = v17;
              v12 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v17 + 176LL);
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
            Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v17);
          }
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v18);
        }
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v15);
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  }
  return (unsigned int)DWORD;
}
