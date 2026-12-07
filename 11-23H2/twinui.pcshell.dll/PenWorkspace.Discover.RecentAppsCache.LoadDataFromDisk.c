/*
 * XREFs of ?LoadDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJXZ
 * Callers:
 *     ?ProcessQueueThreadProc@RecentAppsCache@Discover@PenWorkspace@@AEAAKXZ
 * Callees:
 *     ??$?0PEAG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEAGUDummy@Details@23@@Z
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?FailedToParseJsonString@PenWorkspaceBrokerTelemetry@@SAXXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapEncoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?LoadJsonDataFromDisk@RecentAppsCache@Discover@PenWorkspace@@AEAAJPEAUIJsonObject@Json@Data@Windows@@@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall PenWorkspace::Discover::RecentAppsCache::LoadDataFromDisk(RTL_SRWLOCK *this)
{
  WCHAR *FileW; // rax
  WCHAR *v3; // rdi
  DWORD FileSize; // eax
  __int64 v5; // r14
  SIZE_T v6; // r15
  void *v7; // rcx
  int v8; // eax
  unsigned int JsonDataFromDisk; // ebx
  CHAR *v10; // rsi
  const char *v11; // r9
  WCHAR *v12; // r14
  __int64 v13; // rbx
  int ActivationFactory; // eax
  PVOID Reserved1; // r12
  __int64 v16; // rbx
  __int64 (__fastcall *v17)(__int64, PVOID, struct Windows::Data::Json::IJsonObject **, __int64 *); // r15
  int v18; // eax
  __int64 v19; // rcx
  __int64 v21; // [rsp+48h] [rbp-C0h] BYREF
  struct Windows::Data::Json::IJsonObject *v22; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v23; // [rsp+58h] [rbp-B0h] BYREF
  LPVOID lpBuffer; // [rsp+60h] [rbp-A8h] BYREF
  DWORD NumberOfBytesRead[2]; // [rsp+68h] [rbp-A0h] BYREF
  const WCHAR *v26[2]; // [rsp+70h] [rbp-98h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+80h] [rbp-88h] BYREF
  __int64 v28; // [rsp+98h] [rbp-70h]
  WCHAR Dst[264]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2F0h] [rbp+1E8h]

  if ( ExpandEnvironmentStringsW(L"%LOCALAPPDATA%\\Microsoft\\PenWorkspace\\DiscoverCacheData.dat", Dst, 0x104u) )
  {
    FileW = (WCHAR *)CreateFileW(Dst, 0x80000000, 1u, 0LL, 3u, 0x8000080u, 0LL);
    v3 = FileW;
    v26[1] = FileW;
    if ( FileW == (WCHAR *)-1LL )
    {
      JsonDataFromDisk = -2147023728;
    }
    else
    {
      FileSize = GetFileSize(FileW, 0LL);
      v5 = FileSize;
      v6 = FileSize + 1;
      lpBuffer = 0LL;
      v8 = CTCoAllocPolicy::Alloc(v7, 1, v6, &lpBuffer);
      JsonDataFromDisk = v8;
      v10 = (CHAR *)lpBuffer;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          543LL,
          (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
          (const char *)(unsigned int)v8);
      }
      else if ( ReadFile(v3, lpBuffer, v5, NumberOfBytesRead, 0LL) )
      {
        v10[v5] = 0;
        v12 = (WCHAR *)CoTaskMemAlloc(2 * v6);
        v26[0] = v12;
        if ( MultiByteToWideChar(0xFDE9u, 0, v10, -1, v12, v6) )
        {
          v23 = 0LL;
          v28 = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::CreateReference(
            &hstringHeader,
            L"Windows.Data.Json.JsonObject",
            0x1Du,
            0x1Cu);
          v13 = v28;
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v23);
          ActivationFactory = RoGetActivationFactory(
                                v13,
                                (__int64)&GUID_2289f159_54de_45d8_abcc_22603fa066a0,
                                (__int64)&v23);
          JsonDataFromDisk = ActivationFactory;
          if ( ActivationFactory < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              554LL,
              (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
              (const char *)(unsigned int)ActivationFactory);
          }
          else
          {
            v22 = 0LL;
            Reserved1 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v26)[1].Reserved.Reserved1;
            v28 = 0LL;
            v16 = v23;
            v17 = *(__int64 (__fastcall **)(__int64, PVOID, struct Windows::Data::Json::IJsonObject **, __int64 *))(*(_QWORD *)v23 + 56LL);
            Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v22);
            v18 = v17(v16, Reserved1, &v22, &v21);
            JsonDataFromDisk = v18;
            if ( v18 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                559LL,
                (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                (const char *)(unsigned int)v18);
            }
            else if ( (_BYTE)v21 || (PenWorkspaceBrokerTelemetry::FailedToParseJsonString(v19), (_BYTE)v21) )
            {
              JsonDataFromDisk = PenWorkspace::Discover::RecentAppsCache::LoadJsonDataFromDisk(this, v22);
            }
            else
            {
              JsonDataFromDisk = -2147467259;
            }
            Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease((__int64 *)&v22);
          }
          Microsoft::WRL::ComPtr<IWICBitmapEncoder>::InternalRelease(&v23);
        }
        else
        {
          JsonDataFromDisk = -2147467259;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            551LL,
            (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
            (const char *)0x80004005LL);
        }
        CoTaskMemFree(v12);
      }
      else
      {
        JsonDataFromDisk = wil::details::in1diag3::Return_GetLastError(
                             retaddr,
                             (void *)0x222,
                             (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
                             v11);
      }
      CoTaskMemFree(v10);
    }
    if ( (unsigned __int64)v3 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      CloseHandle(v3);
    }
  }
  else
  {
    JsonDataFromDisk = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      533LL,
      (__int64)"pcshell\\twinui\\penworkspace\\broker\\lib\\recentappscache.cpp",
      (const char *)0x80004005LL);
  }
  return JsonDataFromDisk;
}
