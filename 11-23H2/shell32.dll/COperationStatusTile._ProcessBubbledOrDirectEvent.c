/*
 * XREFs of ?_ProcessBubbledOrDirectEvent@COperationStatusTile@@AEAA_NPEBUEvent@DirectUI@@@Z
 * Callers:
 *     ?OnListenedEvent@COperationStatusTile@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z
 * Callees:
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z
 *     ??$element_cast@VHWNDElement@DirectUI@@@@YAPEAVHWNDElement@DirectUI@@PEAVElement@1@@Z
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?_CancelCore@COperationStatusTile@@AEAAXW4CancelTileOptions@1@@Z
 *     ?_SetDefaultKeyFocus@COperationStatusTile@@AEAAJ_N@Z
 *     ?_SetStateMachineUserEvent@COperationStatusTile@@AEAAXW4USER_CLICK@@@Z
 *     ?s_CreateAggregatedInterruptResponseFromSingle@ConflictItemTile@@SAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@HW4OPERATION_INTERRUPT_RESPONSE_SINGLE@@@Z
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall COperationStatusTile::_ProcessBubbledOrDirectEvent(
        COperationStatusTile *this,
        const struct DirectUI::Event *a2)
{
  int v2; // edi
  const struct DirectUI::Event *v3; // rsi
  __int64 *v5; // rbx
  __int64 v6; // rax
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  __int64 Descendent; // rax
  __int64 v10; // rax
  int v11; // edx
  __int64 v12; // rbx
  unsigned __int16 v13; // ax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // r9
  bool v17; // dl
  unsigned int i; // r8d
  __int64 Root; // rax
  __int64 v20; // rax
  unsigned int v21; // ebx
  HWND v22; // rax
  HWND Parent; // rax
  __int64 v24; // rsi
  __int16 ID; // bx
  __int16 v26; // bx
  __int64 (__fastcall *v28)(__int64); // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a2;
  if ( (*((_DWORD *)a2 + 5) & 0xFFFFFFFD) == 0 )
  {
    v5 = (__int64 *)((char *)a2 + 8);
    if ( *((_QWORD *)a2 + 1) == OperationTileElement::SetDefaultFocus )
    {
      LOBYTE(a2) = *((_BYTE *)a2 + 32);
      COperationStatusTile::_SetDefaultKeyFocus(this, (__int64)a2);
LABEL_27:
      LOBYTE(v2) = 1;
      return v2;
    }
    if ( *((_DWORD *)a2 + 5) == 2 )
    {
      v28 = DirectUI::Element::KeyboardNavigate;
      if ( operator==(v5, (__int64 (__fastcall **)(char *))&v28) )
      {
        if ( ((*((_DWORD *)v3 + 8) - 8) & 0xFFFFFFFD) == 0 )
        {
          DirectUI::Element::EnsureVisible(*(_QWORD *)v3);
        }
        return v2;
      }
      v6 = *v5;
      if ( *v5 == InterruptButton::InterruptClick )
      {
        v7 = *((_QWORD *)this + 19);
        v8 = StrToID((__int64)L"eltInterruptDoForAll");
        Descendent = DirectUI::Element::FindDescendent(v7, v8);
        v10 = element_cast<CheckboxElement>(Descendent);
        LOBYTE(v2) = (unsigned __int8)DirectUI::Element::GetSelected(v10) != 0;
        *((_QWORD *)this + 47) = ConflictItemTile::s_CreateAggregatedInterruptResponseFromSingle(
                                   v2,
                                   *((_DWORD *)v3 + 8));
        if ( (*((_BYTE *)v3 + 32) & 1) != 0 )
        {
          SHRegSetBOOL(
            HKEY_CURRENT_USER,
            L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\OperationStatusManager",
            L"ConfirmationCheckBoxDoForAll",
            v2);
        }
        v11 = (((*((_DWORD *)v3 + 8) - 4) & 0xFFFFFFFB) != 0) + 1;
LABEL_19:
        COperationStatusTile::_SetStateMachineUserEvent((__int64)this, v11);
        LOBYTE(v2) = 1;
        return v2;
      }
      if ( v6 == ConflictItemTile::InterruptClick )
      {
        v12 = *((_QWORD *)this + 19);
        v13 = StrToID((__int64)L"eltInterruptDoForAll");
        v14 = DirectUI::Element::FindDescendent(v12, v13);
        if ( v14 )
        {
          v15 = element_cast<CheckboxElement>(v14);
          **((_DWORD **)v3 + 4) = (unsigned __int8)DirectUI::Element::GetSelected(v15) != 0;
        }
        v16 = *((_QWORD *)v3 + 4);
        v17 = 0;
        *((_QWORD *)this + 47) = v16;
        for ( i = 0; i < *(_DWORD *)(v16 + 16); v17 = *(_DWORD *)(*(_QWORD *)(v16 + 8) + 4LL * i++) == 4 )
        {
          if ( v17 )
          {
            break;
          }
        }
        v11 = 2 - v17;
        goto LABEL_19;
      }
      if ( v6 == ConflictItemTile::LaunchDialog )
      {
        Root = DirectUI::Element::GetRoot(*((_QWORD *)this + 19));
        v20 = element_cast<DirectUI::HWNDElement>(Root);
        v21 = *((_DWORD *)this + 24);
        v22 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v20 + 360LL))(v20);
        Parent = GetParent(v22);
        PostMessageW(Parent, 0x8000u, 0LL, v21);
      }
      else
      {
        v28 = DirectUI::Button::Click;
        if ( operator==(v5, (__int64 (__fastcall **)(char *))&v28) )
        {
          v24 = *(_QWORD *)v3;
          ID = DirectUI::Element::GetID(v24);
          if ( ID == (unsigned __int16)StrToID((__int64)L"eltCancelButton") )
          {
            COperationStatusTile::_CancelCore((__int64)this, 0);
            goto LABEL_27;
          }
          v26 = DirectUI::Element::GetID(v24);
          if ( v26 == (unsigned __int16)StrToID((__int64)L"eltPauseButton") )
          {
            COperationStatusTile::_SetStateMachineUserEvent((__int64)this, 0);
            goto LABEL_27;
          }
        }
      }
    }
  }
  return v2;
}
