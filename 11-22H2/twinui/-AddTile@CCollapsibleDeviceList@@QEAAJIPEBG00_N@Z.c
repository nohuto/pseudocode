/*
 * XREFs of ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x18043A920
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180438950 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802BE658 (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z @ 0x18043B748 (-_AddTileToHost@CCollapsibleDeviceList@@IEAAJPEAVElement@DirectUI@@I_N@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::AddTile(
        CCollapsibleDeviceList *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5)
{
  int inserted; // ecx
  char v8; // r9
  struct DirectUI::Element *v9; // rbx
  char v11; // [rsp+20h] [rbp-38h]
  struct DirectUI::Element **v12; // [rsp+40h] [rbp-18h] BYREF
  struct DirectUI::Element *v13; // [rsp+60h] [rbp+8h] BYREF

  v11 = 1;
  inserted = (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, const unsigned __int16 *, const unsigned __int16 *, char, struct DirectUI::Element **))(**((_QWORD **)this + 4) + 32LL))(
               *((_QWORD *)this + 4),
               a3,
               a4,
               a5,
               v11,
               &v13);
  if ( inserted >= 0 )
  {
    v8 = *((_BYTE *)this + 608);
    if ( v8 )
    {
      return (unsigned int)CCollapsibleDeviceList::_AddTileToHost(this, v13, a2, v8);
    }
    else
    {
      v9 = v13;
      inserted = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
                   *((_DWORD **)this + 1),
                   a2,
                   &v12);
      if ( inserted >= 0 )
        *v12 = v9;
    }
  }
  return (unsigned int)inserted;
}
