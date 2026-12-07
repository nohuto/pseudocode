/*
 * XREFs of ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z
 * Callers:
 *     ?InternalResumeRT@CDeleteDiskCacheTask@@UEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemFromParsingName
 */

__int64 __fastcall CWallpaperRenderer::s_DeleteDiskCacheFromShellTask(const unsigned __int16 *a1)
{
  unsigned int v1; // eax
  int v2; // ebx
  const struct _GUID *v3; // r8
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  int v8; // [rsp+28h] [rbp-30h]
  void *v9; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = SHCreateItemFromParsingName(a1, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v8 = -2147024894;
  v2 = wil::details::in1diag3::Log_IfFailedWithExpected(
         retaddr,
         4771LL,
         (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
         (const char *)v1,
         1u,
         v8);
  if ( v2 >= 0 )
  {
    v4 = SHCreateFileOperation(0LL, 0x614u, v3, &v9);
    v2 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        4776LL,
        (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v4);
LABEL_10:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v2;
    }
    v5 = (*(__int64 (__fastcall **)(void *, void *, _QWORD))(*(_QWORD *)v9 + 144LL))(v9, ppv, 0LL);
    v2 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v9 + 168LL))(v9);
      v2 = v5;
      if ( v5 >= 0 )
      {
LABEL_9:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
        goto LABEL_10;
      }
      v6 = 4781LL;
    }
    else
    {
      v6 = 4779LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v6,
      (__int64)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_9;
  }
  return (unsigned int)v2;
}
