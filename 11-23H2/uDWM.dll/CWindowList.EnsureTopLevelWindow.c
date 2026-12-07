/*
 * XREFs of ?EnsureTopLevelWindow@CWindowList@@AEAAJPEAVCWindowData@@@Z
 * Callers:
 *     ?ShowHide@CWindowList@@QEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     ??1?$ComPtr@VCDCompositionInteropVisual@@@WRL@Microsoft@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?Create@CTopLevelWindow3D@@SAJPEAPEAV1@@Z
 *     ?CreateWindowTarget@CTopLevelWindow@@QEAAJPEAX@Z
 *     ?CreateWindowWithNotify@CTopLevelWindow@@SAJPEAVCWindowData@@PEAPEAV1@@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetIsCursor@CVisual@@QEAAJ_N@Z
 *     ?SetIsMagnifier@CVisual@@QEAAJ_N@Z
 *     ?SetVisualProtectContent@CTopLevelWindow@@QEAAJ_N@Z
 *     ?UpdateRemoteAppRenderTargetOpacity@CTopLevelWindow@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 *     CWindowList::ForEachSoftwareCursorListener__lambda_7c5effa24c2ac0907debb037ead5d2df___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWindowList::EnsureTopLevelWindow(CWindowList *this, struct CWindowData *a2)
{
  int updated; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  __int64 v6; // r8
  const char *v7; // r9
  wil::details::in1diag3 *v8; // rcx
  struct CWindowData *v9; // rax
  struct CTopLevelWindow3D *v10; // rcx
  struct CWindowData *v11; // rcx
  char v12; // al
  CBaseObject *v13; // rcx
  __int64 v15; // rdx
  struct CWindowTarget **v16; // rbx
  __int64 v17; // rax
  int WindowTarget; // eax
  CBaseObject *v19; // rcx
  struct CWindowData **v20; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct CWindowData *v22; // [rsp+68h] [rbp+28h] BYREF
  struct CTopLevelWindow3D *v23; // [rsp+70h] [rbp+30h] BYREF
  CBaseObject *v24; // [rsp+78h] [rbp+38h] BYREF

  v22 = a2;
  if ( *((_QWORD *)a2 + 55) )
  {
    return 0LL;
  }
  v24 = 0LL;
  updated = CTopLevelWindow::CreateWindowWithNotify((HWND *)a2, &v24);
  v4 = updated;
  if ( updated < 0 )
  {
    v15 = 1530LL;
    goto LABEL_30;
  }
  updated = CTopLevelWindow::UpdateRemoteAppRenderTargetOpacity(v24);
  v4 = updated;
  if ( updated < 0 )
  {
    v15 = 1531LL;
    goto LABEL_30;
  }
  v23 = 0LL;
  updated = CTopLevelWindow3D::Create(&v23);
  v4 = updated;
  v8 = retaddr;
  if ( updated >= 0 )
  {
    v9 = v22;
    if ( *((_QWORD *)v22 + 56) )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        1540LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
        v7);
    }
    v10 = v23;
    *((_QWORD *)v23 + 42) = v22;
    if ( v9 )
    {
      *((_OWORD *)v10 + 20) = *((_OWORD *)v9 + 3);
    }
    *((_QWORD *)v22 + 56) = v10;
    v11 = v22;
    if ( (*((_BYTE *)v22 + 675) & 2) != 0 )
    {
      updated = CVisual::SetIsMagnifier(v24, v5, v6);
      v4 = updated;
      if ( updated < 0 )
      {
        v15 = 1547LL;
        goto LABEL_30;
      }
      *((_BYTE *)v22 + 675) &= ~2u;
      v11 = v22;
    }
    if ( (*((_BYTE *)v11 + 675) & 0x40) != 0 )
    {
      CTopLevelWindow::SetVisualProtectContent(v24, 1);
      v11 = v22;
    }
    if ( (*((_BYTE *)v11 + 676) & 2) == 0 )
    {
      goto LABEL_12;
    }
    updated = CVisual::SetIsCursor(v24, 1);
    v4 = updated;
    if ( updated >= 0 )
    {
      v20 = &v22;
      CWindowList::ForEachSoftwareCursorListener__lambda_7c5effa24c2ac0907debb037ead5d2df___(
        (__int64)this,
        (__int64)&v20);
      v11 = v22;
LABEL_12:
      v12 = *((_BYTE *)v11 + 677);
      if ( (v12 & 8) == 0 )
      {
        goto LABEL_13;
      }
      *((_BYTE *)v11 + 677) = v12 & 0xF7;
      updated = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                             + 58)
                                                                          + 80LL))(
                  *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 58),
                  *(_QWORD *)(*((_QWORD *)v22 + 82) + 40LL),
                  *((_QWORD *)v22 + 5),
                  0LL);
      v4 = updated;
      if ( updated >= 0 )
      {
        v11 = v22;
LABEL_13:
        if ( (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v11 + 3) + 432LL))(*((_QWORD *)v11 + 3)) )
        {
          v16 = (struct CWindowTarget **)v24;
          v17 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v22 + 3) + 432LL))(*((_QWORD *)v22 + 3));
          WindowTarget = CTopLevelWindow::CreateWindowTarget(v16, v17);
          v4 = WindowTarget;
          if ( WindowTarget < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              1579LL,
              (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
              (const char *)(unsigned int)WindowTarget);
            v19 = v24;
            if ( v24 )
            {
              v24 = 0LL;
              CBaseObject::Release(v19);
            }
            return v4;
          }
        }
        v13 = v24;
        if ( v24 )
        {
          v24 = 0LL;
          if ( _InterlockedExchangeAdd((volatile signed __int32 *)v13 + 2, 0xFFFFFFFF) == 1 )
          {
            (**(void (__fastcall ***)(CBaseObject *, __int64))v13)(v13, 1LL);
          }
        }
        return 0LL;
      }
      v15 = 1574LL;
      goto LABEL_30;
    }
    v15 = 1558LL;
LABEL_30:
    v8 = retaddr;
    goto LABEL_31;
  }
  v15 = 1534LL;
LABEL_31:
  wil::details::in1diag3::Return_Hr(
    v8,
    v15,
    (__int64)"clientcore\\windows\\dwm\\udwm\\windowlist.cpp",
    (const char *)(unsigned int)updated);
  Microsoft::WRL::ComPtr<CDCompositionInteropVisual>::~ComPtr<CDCompositionInteropVisual>(&v24);
  return v4;
}
