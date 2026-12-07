/*
 * XREFs of ?InitResourceContextForLightTheme@ImmersiveIcons@@YAJAEBULoadIconParams@1@PEAUIResourceContext@@@Z
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@@Z
 * Callees:
 *     ?DpiToMrtScale@ImmersiveIcons@@YA?AW4RESOURCE_SCALE@@I@Z
 *     ?GetContrastForParams@ImmersiveIcons@@YA?AW4RESOURCE_CONTRAST@@AEBULoadIconParams@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ImmersiveIcons::InitResourceContextForLightTheme(
        ImmersiveIcons *this,
        const struct ImmersiveIcons::LoadIconParams *a2,
        struct IResourceContext *a3)
{
  int v5; // ebx
  __int64 v6; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  __int64 (__fastcall *v11)(const struct ImmersiveIcons::LoadIconParams *, _QWORD); // rbx
  unsigned int ContrastForParams; // eax
  unsigned int v13; // eax
  __int64 (__fastcall *v14)(const struct ImmersiveIcons::LoadIconParams *, _QWORD); // r11
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, const wchar_t *, struct IResourceContext *))(*(_QWORD *)a2 + 136LL))(
         a2,
         L"lightunplated",
         a3);
  if ( v5 < 0 )
  {
    v6 = 152LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v6,
      (__int64)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = (*(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)a2 + 112LL))(
         a2,
         *((unsigned __int16 *)this + 4));
  if ( v5 < 0 )
  {
    v6 = 153LL;
    goto LABEL_3;
  }
  v11 = *(__int64 (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, _QWORD))(*(_QWORD *)a2 + 128LL);
  ContrastForParams = ImmersiveIcons::GetContrastForParams((__int64)this, v8, v9, v10);
  v5 = v11(a2, ContrastForParams);
  if ( v5 < 0 )
  {
    v6 = 155LL;
    goto LABEL_3;
  }
  v13 = ImmersiveIcons::DpiToMrtScale(*((_DWORD *)this + 7));
  v5 = v14(a2, v13);
  if ( v5 < 0 )
  {
    v6 = 156LL;
    goto LABEL_3;
  }
  (*(void (__fastcall **)(const struct ImmersiveIcons::LoadIconParams *, const wchar_t *, const wchar_t *))(*(_QWORD *)a2 + 144LL))(
    a2,
    L"Theme",
    L"light");
  return 0LL;
}
