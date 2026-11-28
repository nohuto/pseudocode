/*
 * XREFs of ?OnViewWrapperChanged@DesktopSingleViewShellExperiencePersonality@@UEAAJXZ @ 0x180015420
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall DesktopSingleViewShellExperiencePersonality::OnViewWrapperChanged(
        DesktopSingleViewShellExperiencePersonality *this)
{
  __int64 v1; // rax
  char *v2; // rdi
  char *v3; // rcx
  __int64 (__fastcall ***v4)(_QWORD, GUID *, char *); // rsi
  __int64 (__fastcall *v5)(_QWORD, GUID *, char *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  int v9; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = *((_QWORD *)this + 1);
  v2 = (char *)this + 16;
  v3 = (char *)this + 16;
  v4 = *(__int64 (__fastcall ****)(_QWORD, GUID *, char *))(v1 + 24);
  if ( !v4 )
  {
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v3);
    return 0LL;
  }
  v5 = **v4;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(v3);
  v6 = v5(v4, &GUID_9230a21d_831d_414f_87f1_f0131a16a75a, v2);
  v7 = v6;
  if ( v6 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x69,
    (unsigned int)"shell\\twinui\\experiencemanagers\\corelib\\desktopsingleviewshellexperiencepersonality.cpp",
    (const char *)(unsigned int)v6,
    v9);
  return v7;
}
