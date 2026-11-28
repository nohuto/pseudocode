/*
 * XREFs of ?_GetOnlineOfflineStateOfMultiLocations@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIShellItemArray@@K@Z @ 0x1802B9F2C
 * Callers:
 *     ?_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z @ 0x1802B9E18 (-_GetOnlineOfflineState@CCscUiCmdObj_WorkOfflineOnline@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802BC0CC (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 */

__int64 __fastcall CCscUiCmdObj_WorkOfflineOnline::_GetOnlineOfflineStateOfMultiLocations(
        CCscUiCmdObj_WorkOfflineOnline *this,
        struct IShellItemArray *a2,
        unsigned int a3)
{
  int v3; // ebp
  int v4; // esi
  unsigned int v5; // edi
  int v10; // [rsp+20h] [rbp-48h] BYREF
  enum tagOFFLINEFILES_CONNECT_STATE v11; // [rsp+24h] [rbp-44h] BYREF
  enum tagOFFLINEFILES_OFFLINE_REASON v12; // [rsp+28h] [rbp-40h] BYREF
  struct IShellItem *v13; // [rsp+30h] [rbp-38h] BYREF

  v3 = 0;
  v4 = 0;
  v5 = 0;
  if ( !a3 )
    goto LABEL_16;
  while ( ((int (__fastcall *)(struct IShellItemArray *, _QWORD, struct IShellItem **))a2->lpVtbl->GetItemAt)(
            a2,
            v5,
            &v13) < 0 )
  {
LABEL_9:
    if ( ++v5 >= a3 )
      goto LABEL_12;
  }
  if ( (int)_QueryConnectionAndDisplayStateFromItem(v13, &v11, &v12, &v10) < 0 )
    goto LABEL_8;
  v4 |= v10;
  if ( v11 == OFFLINEFILES_CONNECT_STATE_OFFLINE )
  {
    if ( (unsigned int)(v12 - 2) <= 1 )
      v3 = 1;
    goto LABEL_8;
  }
  if ( ((v11 - 2) & 0xFFFFFFFD) != 0 )
  {
LABEL_8:
    ((void (__fastcall *)(struct IShellItem *))v13->lpVtbl->Release)(v13);
    goto LABEL_9;
  }
  *((_DWORD *)this + 17) = 1;
LABEL_12:
  if ( v3 && *((_DWORD *)this + 17) != 1 )
    *((_DWORD *)this + 17) = 2;
  if ( !v4 )
LABEL_16:
    *((_DWORD *)this + 17) = 0;
  return 0LL;
}
