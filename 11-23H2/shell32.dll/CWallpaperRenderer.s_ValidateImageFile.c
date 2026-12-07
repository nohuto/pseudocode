/*
 * XREFs of ?s_ValidateImageFile@CWallpaperRenderer@@SA_NPEBG@Z
 * Callers:
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ClearMessage@StoredCallContextInfo@details@wil@@QEAAXXZ
 *     ?GetStreamFromParsingName@@YAJPEBGKPEAPEAUIStream@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     ?WatchCurrentThread@DesktopWallpaperTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
bool __fastcall CWallpaperRenderer::s_ValidateImageFile(char *a1)
{
  __int64 v2; // rdx
  int StreamFromParsingName; // eax
  int v4; // ebx
  wil::details::in1diag3 *v5; // rcx
  __int64 v6; // rdx
  int v7; // eax
  bool v8; // bl
  LPVOID ppv; // [rsp+30h] [rbp-29h] BYREF
  int v11[2]; // [rsp+38h] [rbp-21h] BYREF
  struct IStream *v12[2]; // [rsp+40h] [rbp-19h] BYREF
  _BYTE v13[32]; // [rsp+50h] [rbp-9h] BYREF
  _BYTE v14[24]; // [rsp+70h] [rbp+17h] BYREF
  int v15; // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  DesktopWallpaperTelemetry::WatchCurrentThread((__int64)v13, (__int64)"CWallpaperRenderer::s_ValidateImageFile");
  v12[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v12);
  StreamFromParsingName = GetStreamFromParsingName(a1, v2, v12);
  v4 = StreamFromParsingName;
  v5 = retaddr;
  if ( StreamFromParsingName < 0 )
  {
    v6 = 5714LL;
LABEL_5:
    wil::details::in1diag3::_Log_Hr(
      v5,
      v6,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)StreamFromParsingName);
    goto LABEL_10;
  }
  StreamFromParsingName = CoCreateInstance(
                            &CLSID_WICImagingFactory2,
                            0LL,
                            1u,
                            &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                            &ppv);
  v4 = StreamFromParsingName;
  v5 = retaddr;
  if ( StreamFromParsingName < 0 )
  {
    v6 = 5718LL;
    goto LABEL_5;
  }
  v7 = (*(__int64 (__fastcall **)(LPVOID, struct IStream *, _QWORD, _QWORD, int *))(*(_QWORD *)ppv + 32LL))(
         ppv,
         v12[0],
         0LL,
         0LL,
         v11);
  v4 = v7;
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v11 + 16LL))(*(_QWORD *)v11);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5722LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v7);
  }
  (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
LABEL_10:
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      5729LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v4);
  }
  v8 = v4 >= 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v12);
  if ( v15 )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v14);
  }
  wil::details::StoredCallContextInfo::ClearMessage((wil::details::StoredCallContextInfo *)v13);
  return v8;
}
