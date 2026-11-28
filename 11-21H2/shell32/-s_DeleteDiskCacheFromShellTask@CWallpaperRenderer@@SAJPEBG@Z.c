/*
 * XREFs of ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBG@Z @ 0x180563988
 * Callers:
 *     ?InternalResumeRT@CDeleteDiskCacheTask@@UEAAJXZ @ 0x180560780 (-InternalResumeRT@CDeleteDiskCacheTask@@UEAAJXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ @ 0x18006FAB0 (-Log_IfFailedWithExpected@in1diag3@details@wil@@YAJPEAXIPEBDJIZZ.c)
 *     SHCreateItemFromParsingName @ 0x1800A95A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z @ 0x18025A838 (-SHCreateFileOperation@@YAJPEAUHWND__@@KAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::s_DeleteDiskCacheFromShellTask(const unsigned __int16 *a1)
{
  unsigned int v1; // eax
  int v2; // ebx
  const struct _GUID *v3; // r8
  int v4; // eax
  int v5; // eax
  __int64 v6; // rdx
  void *v8; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v1 = SHCreateItemFromParsingName(a1, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  v2 = wil::details::in1diag3::Log_IfFailedWithExpected(
         retaddr,
         (void *)0xFE5,
         (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
         (const char *)v1,
         1u,
         0x80070002);
  if ( v2 >= 0 )
  {
    v4 = SHCreateFileOperation(0LL, 0x614u, v3, &v8);
    v2 = v4;
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0xFEA,
        (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
        (const char *)(unsigned int)v4);
LABEL_10:
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      return (unsigned int)v2;
    }
    v5 = (*(__int64 (__fastcall **)(void *, void *, _QWORD))(*(_QWORD *)v8 + 144LL))(v8, ppv, 0LL);
    v2 = v5;
    if ( v5 >= 0 )
    {
      v5 = (*(__int64 (__fastcall **)(void *))(*(_QWORD *)v8 + 168LL))(v8);
      v2 = v5;
      if ( v5 >= 0 )
      {
LABEL_9:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
        goto LABEL_10;
      }
      v6 = 4079LL;
    }
    else
    {
      v6 = 4077LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v6,
      (int)"shell\\shell32\\unicpp\\wallpaperrenderer.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_9;
  }
  return (unsigned int)v2;
}
