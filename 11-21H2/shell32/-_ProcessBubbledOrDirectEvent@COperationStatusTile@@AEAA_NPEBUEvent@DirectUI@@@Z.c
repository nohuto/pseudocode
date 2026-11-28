/*
 * XREFs of ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z @ 0x18037F3A0
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x1803733F0 (-OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z @ 0x18003083C (--$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z.c)
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z @ 0x180037EA4 (--8@YA_NAEBVUID@@AEBQ6A-AV0@XZ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x18023034C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z @ 0x18036C82C (--$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z @ 0x18037757C (-_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z.c)
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z @ 0x180380B58 (-_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z.c)
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z @ 0x180381D0C (-_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z.c)
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z @ 0x180384464 (-s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPO.c)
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
  int v11; // eax
  __int64 v12; // rdx
  DirectUI::Element *v13; // rbx
  unsigned __int16 v14; // ax
  struct DirectUI::Element *v15; // rax
  DirectUI::Element *v16; // rax
  __int64 v17; // r9
  bool v18; // dl
  unsigned int i; // r8d
  struct DirectUI::Element *Root; // rax
  __int64 v21; // rax
  unsigned int v22; // ebx
  HWND v23; // rax
  HWND Parent; // rax
  DirectUI::Element *v25; // rsi
  unsigned __int16 ID; // bx
  unsigned __int16 v27; // bx
  __int64 (__fastcall *v29)(char *); // [rsp+38h] [rbp+10h] BYREF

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
      v29 = (__int64 (__fastcall *)(char *))DirectUI::Element::KeyboardNavigate;
      if ( operator==(v5, &v29) )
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
        v11 = *((_DWORD *)a2 + 8);
        if ( (v11 & 1) != 0 )
        {
          SHRegSetBOOL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
            L"ConfirmationCheckBoxDoForAll",
            v2);
          v11 = *((_DWORD *)a2 + 8);
        }
        v12 = (unsigned int)(((v11 - 4) & 0xFFFFFFFB) != 0) + 1;
LABEL_19:
        COperationStatusTile::_SetStateMachineUserEvent(this, v12);
        LOBYTE(v2) = 1;
        return v2;
      }
      if ( v6 == ConflictItemTile::InterruptClick )
      {
        v13 = this[19];
        v14 = StrToID(L"eltInterruptDoForAll");
        v15 = DirectUI::Element::FindDescendent(v13, v14);
        if ( v15 )
        {
          v16 = (DirectUI::Element *)element_cast<CheckboxElement>((__int64)v15);
          **((_DWORD **)a2 + 4) = DirectUI::Element::GetSelected(v16);
        }
        v17 = *((_QWORD *)a2 + 4);
        v18 = 0;
        this[47] = (DirectUI::Element *)v17;
        for ( i = 0; i < *(_DWORD *)(v17 + 16); v18 = *(_DWORD *)(*(_QWORD *)(v17 + 8) + 4LL * i++) == 4 )
        {
          if ( v18 )
            break;
        }
        v12 = 2 - (unsigned int)v18;
        goto LABEL_19;
      }
      if ( v6 == ConflictItemTile::LaunchDialog )
      {
        Root = DirectUI::Element::GetRoot(this[19]);
        v21 = element_cast<DirectUI::HWNDElement>((__int64)Root);
        v22 = *((_DWORD *)this + 24);
        v23 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v21 + 360LL))(v21);
        Parent = GetParent(v23);
        PostMessageW(Parent, 0x8000u, 0LL, v22);
      }
      else
      {
        v29 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
        if ( operator==(v5, &v29) )
        {
          v25 = *(DirectUI::Element **)a2;
          ID = DirectUI::Element::GetID(v25);
          if ( ID == (unsigned __int16)StrToID(L"eltCancelButton") )
          {
            COperationStatusTile::_CancelCore((__int64)this, 0);
            goto LABEL_27;
          }
          v27 = DirectUI::Element::GetID(v25);
          if ( v27 == (unsigned __int16)StrToID(L"eltPauseButton") )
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
