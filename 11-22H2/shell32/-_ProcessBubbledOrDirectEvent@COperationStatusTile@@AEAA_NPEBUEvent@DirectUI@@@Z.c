/*
 * XREFs of ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x180403478
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803F9A90 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18005BD6C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x1801B7698 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1802858B8 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x1803F391C (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x1803FC98C (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x1804044BC (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x180405580 (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x1804067F4 (-s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPO.c)
 */

bool __fastcall COperationStatusTile::_ProcessBubbledOrDirectEvent(
        DirectUI::Element **this,
        const struct DirectUI::Event *a2)
{
  unsigned int v2; // edi
  __int64 *v5; // rbx
  __int64 v6; // rax
  DirectUI::Element *v7; // rbx
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v10; // rax
  __int64 v11; // rdx
  DirectUI::Element *v12; // rbx
  unsigned __int16 v13; // ax
  struct DirectUI::Element *v14; // rax
  DirectUI::Element *v15; // rax
  __int64 v16; // r9
  bool v17; // dl
  unsigned int i; // r8d
  struct DirectUI::Element *Root; // rax
  __int64 v20; // rax
  unsigned int v21; // ebx
  HWND v22; // rax
  HWND Parent; // rax
  DirectUI::Element *v24; // rsi
  unsigned __int16 ID; // bx
  unsigned __int16 v26; // bx
  __int64 (__fastcall *v28)(char *); // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( (*((_DWORD *)a2 + 5) & 0xFFFFFFFD) == 0 )
  {
    v5 = (__int64 *)((char *)a2 + 8);
    if ( *((_QWORD *)a2 + 1) == OperationTileElement::SetDefaultFocus )
    {
      COperationStatusTile::_SetDefaultKeyFocus((COperationStatusTile *)this, *((_BYTE *)a2 + 32));
LABEL_27:
      LOBYTE(v2) = 1;
      return v2;
    }
    if ( *((_DWORD *)a2 + 5) == 2 )
    {
      v28 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
      if ( operator==(v5, &v28) )
      {
        if ( ((*((_DWORD *)a2 + 8) - 8) & 0xFFFFFFFD) == 0 )
          DirectUI::Element::EnsureVisible(*(DirectUI::Element **)a2);
        return v2;
      }
      v6 = *v5;
      if ( *v5 == InterruptButton::InterruptClick )
      {
        v7 = this[19];
        v8 = StrToID(L"eltInterruptDoForAll");
        Descendent = DirectUI::Element::FindDescendent(v7, v8);
        v10 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)Descendent);
        LOBYTE(v2) = DirectUI::Element::GetSelected(v10);
        this[47] = (DirectUI::Element *)ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(
                                          v2,
                                          *((unsigned int *)a2 + 8));
        if ( (*((_BYTE *)a2 + 32) & 1) != 0 )
          SHRegSetBOOL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
            L"ConfirmationCheckBoxDoForAll",
            v2);
        v11 = (unsigned int)(((*((_DWORD *)a2 + 8) - 4) & 0xFFFFFFFB) != 0) + 1;
LABEL_19:
        COperationStatusTile::_SetStateMachineUserEvent(this, v11);
        LOBYTE(v2) = 1;
        return v2;
      }
      if ( v6 == ConflictItemTile::InterruptClick )
      {
        v12 = this[19];
        v13 = StrToID(L"eltInterruptDoForAll");
        v14 = DirectUI::Element::FindDescendent(v12, v13);
        if ( v14 )
        {
          v15 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)v14);
          **((_DWORD **)a2 + 4) = DirectUI::Element::GetSelected(v15);
        }
        v16 = *((_QWORD *)a2 + 4);
        v17 = 0;
        this[47] = (DirectUI::Element *)v16;
        for ( i = 0; i < *(_DWORD *)(v16 + 16); v17 = *(_DWORD *)(*(_QWORD *)(v16 + 8) + 4LL * i++) == 4 )
        {
          if ( v17 )
            break;
        }
        v11 = 2 - (unsigned int)v17;
        goto LABEL_19;
      }
      if ( v6 == ConflictItemTile::LaunchDialog )
      {
        Root = DirectUI::Element::GetRoot(this[19]);
        v20 = element_cast<DirectUI::HWNDElement>((__int64)Root);
        v21 = *((_DWORD *)this + 24);
        v22 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 360LL))(v20);
        Parent = GetParent(v22);
        PostMessageW(Parent, 0x8000u, 0LL, v21);
      }
      else
      {
        v28 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
        if ( operator==(v5, &v28) )
        {
          v24 = *(DirectUI::Element **)a2;
          ID = DirectUI::Element::GetID(v24);
          if ( ID == (unsigned __int16)StrToID(L"eltCancelButton") )
          {
            COperationStatusTile::_CancelCore((unsigned __int64)this, 0);
            goto LABEL_27;
          }
          v26 = DirectUI::Element::GetID(v24);
          if ( v26 == (unsigned __int16)StrToID(L"eltPauseButton") )
          {
            COperationStatusTile::_SetStateMachineUserEvent(this, 0LL);
            goto LABEL_27;
          }
        }
      }
    }
  }
  return v2;
}
