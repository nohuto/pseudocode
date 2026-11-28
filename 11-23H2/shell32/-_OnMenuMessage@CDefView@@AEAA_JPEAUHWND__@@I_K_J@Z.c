/*
 * XREFs of ?_OnMenuMessage@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180382150
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800ACB9C (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1801E31D4 (-s_ContextMenuWndProc@CImmersiveContextMenuOwnerDrawHelper@@SA_NPEAUHWND__@@I_K_JPEA_NPEAW4GRID_.c)
 *     ?_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z @ 0x18037CDFC (-_ForwardMenuMessages@CDefView@@AEAAJKI_K_JPEA_JPEAH@Z.c)
 *     ?_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z @ 0x180381CF0 (-_OnInitMenuPopup@CDefView@@AEAA_JPEAUHMENU__@@HH@Z.c)
 */

__int64 __fastcall CDefView::_OnMenuMessage(
        CDefView *this,
        HWND hWnd,
        int a3,
        ImmersiveContextMenuHelper *a4,
        _DWORD *a5)
{
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // edx
  __int64 *v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned int v17; // r8d
  __int64 v19; // [rsp+40h] [rbp-28h] BYREF
  __int64 v20; // [rsp+48h] [rbp-20h] BYREF

  v19 = 0LL;
  v8 = a3 - 43;
  if ( !v8 )
  {
    if ( *((_BYTE *)this + 1473)
      && CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(hWnd, 43, a4, (__int64)a5, 0LL, 0LL)
      || *a5 != 1 )
    {
      return v19;
    }
    v13 = a5[2];
    if ( (unsigned int)(v13 - 29184) <= 0xFF )
    {
      v14 = (__int64 *)*((_QWORD *)this + 113);
      if ( v14 )
      {
        v15 = *v14;
        v16 = 9LL;
        goto LABEL_26;
      }
    }
    v17 = 43;
LABEL_28:
    CDefView::_ForwardMenuMessages(this, v13, v17, (__int64)a4, (__int64)a5, &v19, 0LL);
    return v19;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( *((_BYTE *)this + 1473)
      && CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(hWnd, 44, a4, (__int64)a5, 0LL, 0LL)
      || *a5 != 1 )
    {
      return v19;
    }
    v13 = a5[2];
    if ( (unsigned int)(v13 - 29184) <= 0xFF )
    {
      v14 = (__int64 *)*((_QWORD *)this + 113);
      if ( v14 )
      {
        v15 = *v14;
        v16 = 10LL;
LABEL_26:
        (*(void (__fastcall **)(__int64 *, __int64, __int64, _DWORD *))(v15 + 24))(v14, v16, 29184LL, a5);
        return 1LL;
      }
    }
    v17 = 44;
    goto LABEL_28;
  }
  v10 = v9 - 235;
  if ( v10 )
  {
    if ( v10 == 9 )
    {
      v11 = *((_QWORD *)this + 79);
      if ( v11 )
      {
        if ( !(unsigned int)SHForwardContextMenuMsg(v11, 288LL, a4, a5, &v20, 0) )
          return v20;
      }
      v12 = *((_QWORD *)this + 80);
      if ( v12 )
      {
        if ( !(unsigned int)SHForwardContextMenuMsg(v12, 288LL, a4, a5, &v20, 0) )
          return v20;
      }
    }
  }
  else
  {
    CDefView::_OnInitMenuPopup(this, (HMENU)a4, (unsigned __int16)a5, WORD1(a5));
    if ( *((_BYTE *)this + 1473) )
      CImmersiveContextMenuOwnerDrawHelper::s_ContextMenuWndProc(hWnd, 279, a4, (__int64)a5, 0LL, 0LL);
  }
  return v19;
}
