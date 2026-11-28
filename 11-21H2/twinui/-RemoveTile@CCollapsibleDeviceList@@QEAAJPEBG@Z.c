/*
 * XREFs of ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x18043667C
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180433F20 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180098C30 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1DuiPVLTrigger@DirectUI@@QEAA@XZ @ 0x1801527A8 (--1DuiPVLTrigger@DirectUI@@QEAA@XZ.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAVElement@2@@Z @ 0x1802A44BC (-InsertPtr@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direct.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18036CC50 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1804360C4 (-FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x180436AF4 (-TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@.c)
 */

__int64 __fastcall CCollapsibleDeviceList::RemoveTile(CCollapsibleDeviceList *this, const unsigned __int16 *a2)
{
  __int64 v3; // rcx
  int Tile; // edi
  DirectUI::Element *Parent; // rsi
  struct DirectUI::Element *v6; // r14
  __int64 v7; // rdi
  __int64 (__fastcall *v8)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  char v10; // al
  __int64 v11; // rax
  DirectUI *v12; // rbx
  struct DirectUI::Element *v13; // rsi
  void *v14; // rdx
  DirectUI *v15; // rax
  DirectUI *v16; // rcx
  struct DirectUI::Element *v18; // [rsp+60h] [rbp+30h] BYREF
  DirectUI *v19; // [rsp+68h] [rbp+38h] BYREF

  Tile = CCollapsibleDeviceList::FindTile(this, a2, &v18);
  if ( Tile >= 0 )
  {
    Tile = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(v3, 1u, (DirectUI ***)&v19);
    if ( Tile >= 0 )
    {
      if ( DirectUI::Element::GetKeyWithin(v18) || DirectUI::Element::GetSelected(v18) )
      {
        Parent = *(DirectUI::Element **)this;
        v6 = v18;
        if ( Parent )
        {
          while ( 1 )
          {
            v7 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
            v8 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 80LL);
            ClassInfoPtr = DirectUI::Selector::GetClassInfoPtr();
            v10 = v8(v7, ClassInfoPtr);
            v11 = (*(__int64 (__fastcall **)(DirectUI::Element *, struct DirectUI::Element *, _QWORD, _QWORD, int))(*(_QWORD *)Parent + 152LL))(
                    Parent,
                    v6,
                    v10 != 0 ? 14 : 11,
                    0LL,
                    1);
            if ( v11 )
              break;
            v6 = Parent;
            Parent = DirectUI::Element::GetParent(Parent);
            if ( !Parent )
              goto LABEL_10;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 168LL))(v11);
        }
      }
LABEL_10:
      v12 = v19;
      v13 = v18;
      Tile = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::InsertPtr(
               v19,
               *(_DWORD *)v19 & 0xFFFFFFF,
               &v19);
      if ( Tile >= 0 )
      {
        v15 = v19;
        v19 = 0LL;
        *(_QWORD *)v15 = v13;
        DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete(&v19, v12);
        DirectUI::DuiPVLTrigger::~DuiPVLTrigger((DirectUI::DuiPVLTrigger *)&v19);
      }
      if ( (*(_DWORD *)v12 & 0x10000000) != 0 )
      {
        v16 = (DirectUI *)*((_QWORD *)v12 + 1);
        if ( v16 )
        {
          DirectUI::HFree(v16, v14);
          *((_QWORD *)v12 + 1) = 0LL;
        }
        *((_DWORD *)v12 + 4) = 0;
      }
      *(_DWORD *)v12 &= 0xE0000000;
      DirectUI::HFree(v12, v14);
    }
  }
  return (unsigned int)Tile;
}
