/*
 * XREFs of ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z @ 0x1800C3260
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z @ 0x18003C8EC (-_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z.c)
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180076ABC (-_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ @ 0x1800AD430 (-_SetColors@CProperTreeHost@@AEAAXXZ.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800D8770 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CProperTreeHost::OnMessage(
        IUnknown **this,
        const struct _GUID *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  char v5; // di
  unsigned int v8; // esi
  IUnknown *v11; // rcx
  HWND v12; // rcx
  struct IShellItem *v13; // [rsp+40h] [rbp-58h] BYREF
  __int64 v14; // [rsp+48h] [rbp-50h] BYREF

  v5 = 0;
  v8 = (unsigned int)a2;
  if ( *((_BYTE *)this + 424) )
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v8, a3, a4, a5);
  if ( (_DWORD)a2 == 2 )
  {
    IUnknown_SetSite(this[52], 0LL);
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v8, a3, a4, a5);
  }
  if ( (_DWORD)a2 != 21 && (_DWORD)a2 != 26 )
  {
    if ( (_DWORD)a2 != 78 )
    {
      if ( (_DWORD)a2 != 273 )
      {
        if ( (_DWORD)a2 != 785 )
        {
          if ( (_DWORD)a2 == 794 )
          {
            if ( this[52] )
            {
              CProperTreeHost::_SetColors((CProperTreeHost *)this);
              v12 = (HWND)this[50];
              if ( v12 )
                RedrawWindow(v12, 0LL, 0LL, 0x85u);
            }
          }
          return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v8, a3, a4, a5);
        }
        goto LABEL_13;
      }
      if ( (_WORD)a3 == 0xA026 )
      {
        if ( (int)CProperTreeHost::_GetViewItem(this, a2, (void **)&v13) >= 0 )
        {
          CProperTreeHost::_ExpandItemInTree((CProperTreeHost *)this, v13, 3LL);
          ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
        }
        return 1;
      }
      return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v8, a3, a4, a5);
    }
    if ( *(_DWORD *)(a4 + 16) == -7 )
      DirectUI::HWNDHost::SetKeyFocus((DirectUI::HWNDHost *)this);
  }
LABEL_13:
  if ( !this[52] )
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v8, a3, a4, a5);
  LODWORD(v13) = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"ShowEncryptCompressedColor",
    0,
    (int *)&v13);
  v11 = this[52];
  *((_BYTE *)this + 425) = (_DWORD)v13 != 0;
  if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))v11->lpVtbl->QueryInterface)(
         v11,
         &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497,
         &v14) >= 0 )
  {
    (*(void (__fastcall **)(__int64, IUnknown *, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v14 + 24LL))(
      v14,
      this[50],
      v8,
      a3,
      a4,
      a5);
    v5 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v8 == 26 )
    CProperTreeHost::_SetColors((CProperTreeHost *)this);
  if ( !v5 )
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)this, v8, a3, a4, a5);
  return v5;
}
