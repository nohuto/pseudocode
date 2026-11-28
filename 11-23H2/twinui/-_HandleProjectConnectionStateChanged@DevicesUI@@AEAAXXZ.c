/*
 * XREFs of ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ @ 0x1804366C0
 * Callers:
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x180436540 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180438570 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z @ 0x18043580C (-SetProjectionDeviceStatusForTrackedConnection@DevicesUI@@AEAAJ_N0I@Z.c)
 */

void __fastcall DevicesUI::_HandleProjectConnectionStateChanged(DevicesUI *this)
{
  _WORD *v1; // rax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  unsigned int v8; // r9d
  char v9; // r8
  char v10; // dl
  unsigned int v11; // [rsp+30h] [rbp+8h] BYREF
  char v12; // [rsp+38h] [rbp+10h] BYREF

  v1 = (_WORD *)*((_QWORD *)this + 95);
  if ( v1 && *v1 )
    return;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 94) + 48LL))(*((_QWORD *)this + 94)) - 1;
  if ( !v3 )
  {
    v8 = 9555;
    goto LABEL_23;
  }
  v4 = v3 - 1;
  if ( !v4 )
  {
    v8 = 9556;
LABEL_16:
    v9 = 1;
LABEL_17:
    v10 = 0;
LABEL_24:
    DevicesUI::SetProjectionDeviceStatusForTrackedConnection(this, v10, v9, v8);
    return;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 29) + 328LL))(*((_QWORD *)this + 29));
    return;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v8 = 0;
    v9 = 0;
    goto LABEL_17;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v8 = 9557;
LABEL_23:
    v9 = 1;
    v10 = 1;
    goto LABEL_24;
  }
  if ( v7 == 1
    && (*(int (__fastcall **)(_QWORD, unsigned int *, char *))(**((_QWORD **)this + 94) + 64LL))(
         *((_QWORD *)this + 94),
         &v11,
         &v12) >= 0 )
  {
    if ( v11 < 4 )
    {
      v8 = 9560;
    }
    else if ( v11 == 4 )
    {
      v8 = 9565;
    }
    else
    {
      if ( v11 != 5 )
        return;
      v8 = 9558;
    }
    goto LABEL_16;
  }
}
