/*
 * XREFs of ?ShowDW@CMenuBand@@UEAAJH@Z @ 0x180043340
 * Callers:
 *     ?GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x1800431B0 (-GetBandInfo@CMenuBand@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     ?_GetFontMetrics@CMenuBand@@AEAAXXZ @ 0x18004274C (-_GetFontMetrics@CMenuBand@@AEAAXXZ.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x18004358C (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     ?SetContext@CMBMsgFilter@@QEAAXPEAXH@Z @ 0x180043898 (-SetContext@CMBMsgFilter@@QEAAXPEAXH@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x180044158 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetHook@CMBMsgFilter@@QEAAXHH@Z @ 0x18066DB14 (-SetHook@CMBMsgFilter@@QEAAXHH@Z.c)
 */

__int64 __fastcall CMenuBand::ShowDW(CMenuBand *this, int a2)
{
  struct CMBMsgFilter *MessageFilter; // rdi
  char *v6; // rbp
  unsigned int v7; // r14d
  HWND v8; // rcx
  int v9; // eax
  unsigned int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  unsigned int v14; // eax
  __int64 v15; // rax
  HWND v16; // rcx

  MessageFilter = GetMessageFilter();
  if ( ((*((_DWORD *)this + 80) >> 17) & 1) == (a2 != 0) )
    return 0LL;
  if ( a2 )
  {
    v6 = (char *)this - 16;
    v7 = CMenuBand::_CallCB((CMenuBand *)((char *)this - 16), 1u, 0LL, 0LL);
    *((_DWORD *)this + 80) = *((_DWORD *)this + 80) & 0xFFF9FFFF | 0x20000;
    CMenuBand::_GetFontMetrics((CMenuBand *)((char *)this - 16));
    if ( (*((_BYTE *)this + 320) & 1) != 0 )
    {
      *(_QWORD *)(*((_QWORD *)this + 32) + 64LL) = v6;
      CMBMsgFilter::SetContext(MessageFilter, (char *)this - 16, 1);
      if ( *(_QWORD *)(*((_QWORD *)this + 32) + 64LL) == *((_QWORD *)MessageFilter + 69) )
        *((_DWORD *)MessageFilter + 130) |= 0x10u;
      v8 = (HWND)*((_QWORD *)this + 30);
      if ( v8 && (*((_DWORD *)this + 80) & 0x10000) != 0 )
        SetForegroundWindow(v8);
      v9 = *((_DWORD *)this + 72);
      if ( (v9 & 0x20000) != 0 )
      {
        LockSetForegroundWindow(1u);
      }
      else if ( (v9 & 0x20) != 0 )
      {
        CMBMsgFilter::SetHook(MessageFilter, 1, 1);
        *((_QWORD *)MessageFilter + 67) = v6;
      }
      if ( (*((_DWORD *)this + 72) & 0x40000) != 0 )
        *((_DWORD *)MessageFilter + 130) |= 0x80u;
      if ( !*(_QWORD *)(*((_QWORD *)this + 32) + 16LL) )
        SHCoCreateInstance(
          0LL,
          &CLSID_FadeTask,
          0LL,
          &GUID_fadb55b4_d382_4fc4_81d7_abb325c7f12a,
          (void **)(*((_QWORD *)this + 32) + 16LL));
    }
  }
  else
  {
    v10 = *((_DWORD *)this + 80) & 0xFFFDFFFF;
    *((_DWORD *)this + 80) = v10;
    if ( (v10 & 1) != 0 )
    {
      v11 = *((_DWORD *)this + 72);
      if ( (v11 & 0x20000) != 0 )
      {
        LockSetForegroundWindow(2u);
      }
      else if ( (v11 & 0x20) != 0 )
      {
        CMBMsgFilter::SetHook(MessageFilter, 0, 1);
        *((_QWORD *)MessageFilter + 67) = (char *)this - 16;
      }
    }
    if ( (*((_DWORD *)this + 80) & 0x2000001) != 0 )
    {
      v15 = *((_QWORD *)this + 32);
      if ( v15 )
      {
        *(_DWORD *)(v15 + 72) &= ~2u;
        *(_DWORD *)(*((_QWORD *)this + 32) + 72LL) &= ~1u;
        *(_BYTE *)(*((_QWORD *)this + 32) + 8LL) = 0;
      }
    }
    v7 = CMenuBand::_CallCB((CMenuBand *)((char *)this - 16), 3u, 0LL, 0LL);
  }
  v12 = *((_QWORD *)this + 24);
  if ( v12 )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v12 + 64LL))(
      v12,
      (*((_DWORD *)this + 80) >> 17) & 1,
      (*((_DWORD *)this + 80) >> 19) & 1);
  v13 = *((_QWORD *)this + 23);
  if ( v13 )
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v13 + 64LL))(
      v13,
      (*((_DWORD *)this + 80) >> 17) & 1,
      (*((_DWORD *)this + 80) >> 19) & 1);
  v14 = *((_DWORD *)this + 80);
  if ( (v14 & 0x1000000) != 0 )
  {
    v16 = (HWND)*((_QWORD *)this + 32);
    if ( v16 && (v16 = (HWND)*((_QWORD *)v16 + 4)) != 0LL || *((_QWORD *)this + 23) )
    {
      if ( !v16 )
        v16 = *(HWND *)(*((_QWORD *)this + 23) + 16LL);
      PostMessageW(v16, g_nMBPopupOpen, *((int *)this + 33), 65537LL);
    }
    v14 = *((_DWORD *)this + 80) & 0xFEFFFFFF;
  }
  *((_DWORD *)this + 80) = v14 & 0xFFF7FFFF;
  return v7;
}
