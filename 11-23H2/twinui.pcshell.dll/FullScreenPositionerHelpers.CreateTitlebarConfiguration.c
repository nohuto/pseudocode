/*
 * XREFs of ?CreateTitlebarConfiguration@FullScreenPositionerHelpers@@YAJPEAUIApplicationView@@_NPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 * Callers:
 *     ?GetChromeConfigurationForView@FullScreenPositioner@@UEAAJPEAUIApplicationView@@PEAHPEAPEAUIApplicationViewTitlebarConfiguration@@@Z
 *     ?PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@_N@Z
 * Callees:
 *     ??$Make@VApplicationViewTitlebarConfiguration@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VApplicationViewTitlebarConfiguration@@@12@XZ
 *     ?CanCastTo@FtmBase@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?InternalRelease@?$ComPtr@VApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsFullScreenCompatQuirkedApp@FullScreenPositionerHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsPPIEdition@@YA_NXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall FullScreenPositionerHelpers::CreateTitlebarConfiguration(
        int (__fastcall ***this)(FullScreenPositionerHelpers *, GUID *, __int64 *),
        struct IApplicationView *a2,
        void **a3,
        struct IApplicationViewTitlebarConfiguration **a4)
{
  int v5; // ebp
  volatile int *v7; // rbx
  int v8; // ebx
  __int64 v9; // rdx
  int v10; // edi
  bool v11; // al
  struct IApplicationView *v12; // rdx
  char IsFullScreenCompatQuirkedApp; // al
  BOOL v14; // ecx
  _DWORD *v15; // rcx
  _DWORD *v16; // r9
  const struct _GUID *v17; // rdx
  int CanCastTo; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  volatile int *v21; // [rsp+50h] [rbp+18h] BYREF

  v5 = (unsigned __int8)a2;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<ApplicationViewTitlebarConfiguration,>((__int64 *)&v21);
  v7 = v21;
  if ( !v21 )
  {
    v8 = -2147024882;
    v9 = 68LL;
    goto LABEL_24;
  }
  v10 = 1;
  *((_WORD *)v21 + 24) = 1;
  *((_DWORD *)v7 + 13) = 1;
  *((_DWORD *)v7 + 14) = 1;
  *((_DWORD *)v7 + 22) = 0;
  *((_DWORD *)v7 + 17) = 255;
  *((_DWORD *)v7 + 18) = 0;
  v11 = IsPPIEdition();
  *((_DWORD *)v7 + 15) = 55;
  if ( v11 )
  {
    *((_DWORD *)v7 + 16) = 32;
    *((_DWORD *)v7 + 19) = 0;
  }
  else
  {
    *((_DWORD *)v7 + 16) = (v5 ^ 1) + 36;
    *((_DWORD *)v7 + 19) = 32 * ((v5 ^ 1) + 2);
  }
  IsFullScreenCompatQuirkedApp = FullScreenPositionerHelpers::IsFullScreenCompatQuirkedApp(this, v12);
  v14 = (_BYTE)v5 && !IsFullScreenCompatQuirkedApp;
  *((_DWORD *)v7 + 20) = v14;
  *((_BYTE *)v7 + 84) = 1;
  if ( IsFullScreenCompatQuirkedApp )
  {
    if ( (_BYTE)v5 || IsPPIEdition() )
    {
      v10 = 0;
    }
    *((_DWORD *)v7 + 15) = 51;
    *((_DWORD *)v7 + 16) = v10;
  }
  *a3 = 0LL;
  if ( InlineIsEqualGUID(&GUID_47dcddaf_0882_4312_b34f_a5ee46048bd6, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a3 = (void *)v7;
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v7 + 8LL))(v7);
    v8 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v15, v16) )
    {
      *a3 = (void *)v7;
      v8 = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::FtmBase::CanCastTo((Microsoft::WRL::FtmBase *)(v7 + 2), v17, a3);
      v8 = -2147467262;
      if ( CanCastTo == -2147467262 )
      {
        goto LABEL_22;
      }
      v8 = CanCastTo;
      if ( CanCastTo < 0 )
      {
        goto LABEL_22;
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)*a3 + 8LL))(*a3);
  }
LABEL_22:
  if ( v8 >= 0 )
  {
    v8 = 0;
    goto LABEL_26;
  }
  v9 = 109LL;
LABEL_24:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v9,
    (__int64)"pcshell\\twinui\\fullscreen\\lib\\fullscreenpositionerhelpers.cpp",
    (const char *)(unsigned int)v8);
LABEL_26:
  Microsoft::WRL::ComPtr<ApplicationViewTitlebarConfiguration>::InternalRelease(&v21);
  return (unsigned int)v8;
}
