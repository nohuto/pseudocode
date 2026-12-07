/*
 * XREFs of ?SetState@CSystemBackdropVisual@@AEAAJW4BackdropState@1@_N@Z
 * Callers:
 *     ?InitializeVisualTreeClone@CSystemBackdropVisual@@IEAAJPEAV1@W4CloneOptions@@@Z
 *     ?UpdateSystemBackdropVisual@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     ??1?$com_ptr_t@UICompositionEffectFactory@Composition@UI@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?CreateColorBrush@CSystemBackdropVisual@@AEAAJUColor@UI@Windows@@PEAPEAUICompositionBrush@Composition@34@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CSystemBackdropVisual::SetState(__int64 a1, int a2, char a3)
{
  __int64 v4; // rbx
  int v5; // edx
  __int64 v6; // rax
  int v7; // edi
  int v9; // edx
  unsigned int *v10; // rax
  unsigned int v11; // edx
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // ebx
  DWORD SysColor; // eax
  __int64 v16; // rdx
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v19; // [rsp+30h] [rbp+8h] BYREF

  *(_BYTE *)(a1 + 280) = a3;
  v4 = 0LL;
  v19 = 0LL;
  v5 = a2 - 1;
  if ( v5 )
  {
    v9 = v5 - 1;
    if ( v9 )
    {
      if ( v9 != 1 )
      {
        goto LABEL_5;
      }
      SysColor = GetSysColor(5);
      *(_BYTE *)(a1 + 288) = -1;
      *(_WORD *)(a1 + 289) = SysColor;
      *(_BYTE *)(a1 + 291) = BYTE2(SysColor);
      v19 = 0LL;
      v13 = CSystemBackdropVisual::CreateColorBrush(BYTE1(SysColor), *(_DWORD *)(a1 + 288), &v19);
      v14 = v13;
      if ( v13 >= 0 )
      {
        *(_DWORD *)(a1 + 284) = 3;
        goto LABEL_13;
      }
      v16 = 176LL;
    }
    else
    {
      v10 = (unsigned int *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 224LL))(a1);
      v11 = *v10;
      *(_DWORD *)(a1 + 288) = *v10;
      v19 = 0LL;
      v13 = CSystemBackdropVisual::CreateColorBrush(v12, v11, &v19);
      v14 = v13;
      if ( v13 >= 0 )
      {
        *(_DWORD *)(a1 + 284) = 2;
LABEL_13:
        v4 = v19;
        goto LABEL_5;
      }
      v16 = 162LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v16,
      (__int64)"clientcore\\windows\\dwm\\udwm\\systembackdropvisual.cpp",
      (const char *)(unsigned int)v13);
LABEL_23:
    wil::com_ptr_t<Windows::UI::Composition::ICompositionEffectFactory,wil::err_returncode_policy>::~com_ptr_t<Windows::UI::Composition::ICompositionEffectFactory,wil::err_returncode_policy>(&v19);
    return v14;
  }
  v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 208LL))(a1);
  v4 = v6;
  v19 = v6;
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  *(_BYTE *)(a1 + 288) = 0;
  *(_DWORD *)(a1 + 284) = 1;
LABEL_5:
  v7 = CrossFadeToNewBrush(
         *(_QWORD *)(a1 + 248),
         v4,
         *(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 27) + 64LL),
         250LL);
  if ( v7 < 0 )
  {
    v17 = 183LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"clientcore\\windows\\dwm\\udwm\\systembackdropvisual.cpp",
      (const char *)(unsigned int)v7);
    v14 = v7;
    goto LABEL_23;
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                       + 32LL)
                                         + 24LL))(*(_QWORD *)(*((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 6)
                                                            + 32LL));
  if ( v7 < 0 )
  {
    v17 = 188LL;
    goto LABEL_22;
  }
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
