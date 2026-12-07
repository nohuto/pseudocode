/*
 * XREFs of ?OnMessage@CProperTreeHost@@EEAA_NI_K_JPEA_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExpandItemInTree@CProperTreeHost@@AEAAJPEAUIShellItem@@K@Z
 *     ?_GetViewItem@CProperTreeHost@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?_SetColors@CProperTreeHost@@AEAAXXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CProperTreeHost::OnMessage(
        CProperTreeHost *this,
        const struct _GUID *a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  char v5; // di
  unsigned int v8; // esi
  int (__fastcall ***v10)(_QWORD, GUID *, __int64 *); // rcx
  HWND v12; // rcx
  struct IShellItem *v13; // [rsp+40h] [rbp-58h] BYREF
  __int64 v14; // [rsp+48h] [rbp-50h] BYREF

  v5 = 0;
  v8 = (unsigned int)a2;
  if ( *((_BYTE *)this + 424) )
  {
    return DirectUI::HWNDHost::OnMessage((__int64)this, v8, a3, a4, (__int64)a5);
  }
  switch ( (_DWORD)a2 )
  {
    case 2:
      IUnknown_SetSite(*((IUnknown **)this + 52), 0LL);
      return DirectUI::HWNDHost::OnMessage((__int64)this, v8, a3, a4, (__int64)a5);
    case 0x15:
    case 0x1A:
      goto LABEL_8;
    case 0x4E:
      if ( *(_DWORD *)(a4 + 16) == -7 )
      {
        DirectUI::HWNDHost::SetKeyFocus(this);
      }
      goto LABEL_8;
    case 0x111:
      if ( (_WORD)a3 == 0xA026 )
      {
        if ( (int)CProperTreeHost::_GetViewItem((IUnknown **)this, a2, (void **)&v13) >= 0 )
        {
          CProperTreeHost::_ExpandItemInTree(this, v13, 3LL);
          ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
        }
        return 1;
      }
      return DirectUI::HWNDHost::OnMessage((__int64)this, v8, a3, a4, (__int64)a5);
  }
  if ( (_DWORD)a2 != 785 )
  {
    if ( (_DWORD)a2 == 794 )
    {
      if ( *((_QWORD *)this + 52) )
      {
        CProperTreeHost::_SetColors(this);
        v12 = (HWND)*((_QWORD *)this + 50);
        if ( v12 )
        {
          RedrawWindow(v12, 0LL, 0LL, 0x85u);
        }
      }
    }
    return DirectUI::HWNDHost::OnMessage((__int64)this, v8, a3, a4, (__int64)a5);
  }
LABEL_8:
  if ( !*((_QWORD *)this + 52) )
  {
    return DirectUI::HWNDHost::OnMessage((__int64)this, v8, a3, a4, (__int64)a5);
  }
  LODWORD(v13) = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_CURRENT_USER,
    L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
    L"ShowEncryptCompressedColor",
    0,
    (int *)&v13);
  v10 = (int (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 52);
  *((_BYTE *)this + 425) = (_DWORD)v13 != 0;
  if ( (**v10)(v10, &GUID_ea5f2d61_e008_11cf_99cb_00c04fd64497, &v14) >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)v14 + 24LL))(
      v14,
      *((_QWORD *)this + 50),
      v8,
      a3,
      a4,
      a5);
    v5 = 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( v8 == 26 )
  {
    CProperTreeHost::_SetColors(this);
  }
  if ( !v5 )
  {
    return DirectUI::HWNDHost::OnMessage((__int64)this, v8, a3, a4, (__int64)a5);
  }
  return v5;
}
