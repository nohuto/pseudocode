/*
 * XREFs of ?HitTestDDT@CMenuStaticToolbar@@UEAAJIPEAUtagPOINT@@PEA_KPEAK@Z @ 0x1805D7920
 * Callers:
 *     <none>
 * Callees:
 *     ?SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z @ 0x18007A6A8 (-SetTracked@CMenuBand@@QEAAHPEAVCMenuToolbarBase@@@Z.c)
 *     ?ResizeMenuBar@CMenuBand@@QEAAXXZ @ 0x18007AE60 (-ResizeMenuBar@CMenuBand@@QEAAXXZ.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800BFDD4 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z @ 0x1805BFE90 (-IUnknown_OnSelect@@YAJPEAUIUnknown@@KAEBU_GUID@@@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x1805CCC50 (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 *     ?_SetTimer@CMenuToolbarBase@@IEAAHH@Z @ 0x1805D016C (-_SetTimer@CMenuToolbarBase@@IEAAHH@Z.c)
 *     ?_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z @ 0x1805D7D7C (-_IDToData@CMenuStaticToolbar@@IEAAPEAVCMenuStaticData@1@H@Z.c)
 */

__int64 __fastcall CMenuStaticToolbar::HitTestDDT(
        CMenuStaticToolbar *this,
        int a2,
        WPARAM *a3,
        unsigned __int64 *a4,
        unsigned int *a5)
{
  int v7; // edx
  struct CMBMsgFilter *MessageFilter; // rax
  UINT v9; // edx
  WPARAM v10; // r8
  int ButtonCmd; // eax
  unsigned __int64 v12; // rsi
  struct CMenuStaticToolbar::CMenuStaticData *v13; // rax
  HWND v14; // rcx
  const struct _GUID *v15; // r8
  LRESULT v16; // rbx
  __int64 v17; // rax
  struct CMBMsgFilter *v18; // rax
  __int64 v19; // rcx
  int v20; // eax
  WPARAM wParam; // [rsp+20h] [rbp-38h] BYREF
  LPARAM lParam; // [rsp+28h] [rbp-30h] BYREF

  if ( a2 )
  {
    v7 = a2 - 1;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this - 11) + 272LL) + 72LL) &= ~2u;
        CMenuToolbarBase::_SetTimer((HWND *)this - 16, 32777);
        MessageFilter = GetMessageFilter();
        v9 = 1096;
        *((_DWORD *)MessageFilter + 130) &= ~1u;
        v10 = -1LL;
        *((_DWORD *)this + 51) = -1;
LABEL_12:
        SendMessageW(*((HWND *)this - 14), v9, v10, 0LL);
      }
    }
    else
    {
      *a5 = 0;
      wParam = *a3;
      if ( WindowFromPoint((POINT)wParam) != *((HWND *)this + 23) )
      {
        if ( (unsigned int)SendMessageW(*((HWND *)this - 14), 0x451u, (WPARAM)&wParam, (LPARAM)&lParam) )
          return 0LL;
        ButtonCmd = GetButtonCmd(*((HWND *)this - 14), lParam);
        v12 = ButtonCmd;
        v13 = CMenuStaticToolbar::_IDToData((CMenuStaticToolbar *)((char *)this - 128), ButtonCmd);
        if ( !v13 || (*((_DWORD *)v13 + 2) & 0x1044) == 0 || (_DWORD)lParam == *((_DWORD *)this + 51) )
          return 0LL;
        *a4 = v12;
        CMenuBand::SetTracked(*((CMenuBand **)this - 11), (HWND *)this - 16);
        v14 = (HWND)*((_QWORD *)this - 14);
        *((_DWORD *)this + 51) = lParam;
        SetTimer(v14, 0x8002uLL, 0x3E8u, 0LL);
        IUnknown_OnSelect(*(struct IUnknown **)(*((_QWORD *)this - 11) + 8LL), 5u, v15);
        v16 = SendMessageW(*((HWND *)this - 14), 0x449u, 0LL, 0LL);
        SendMessageW(*((HWND *)this - 14), 0x448u, *((int *)this + 51), 0LL);
        v10 = v16;
        v9 = 1097;
        goto LABEL_12;
      }
      *a4 = 4294934530LL;
    }
    return 0LL;
  }
  v17 = *((_QWORD *)this - 11);
  if ( (*(_BYTE *)(v17 + 304) & 2) == 0 )
  {
    *(_DWORD *)(*(_QWORD *)(v17 + 272) + 72LL) |= 2u;
    v18 = GetMessageFilter();
    *((_DWORD *)v18 + 130) |= 1u;
    v19 = *(_QWORD *)(*((_QWORD *)this - 11) + 208LL);
    if ( v19 )
    {
      v20 = *(_DWORD *)(v19 + 120);
      if ( (v20 & 0x10000) != 0 )
      {
        *(_DWORD *)(v19 + 120) = v20 & 0xFFFEFFFF;
        CMenuBand::ResizeMenuBar(*((CMenuBand **)this - 11));
      }
    }
    return 0LL;
  }
  return 1LL;
}
