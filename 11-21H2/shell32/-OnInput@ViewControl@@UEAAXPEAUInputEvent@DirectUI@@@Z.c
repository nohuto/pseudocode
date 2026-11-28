/*
 * XREFs of ?OnInput@ViewControl@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x180430650
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180433850 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall ViewControl::OnInput(ViewControl *this, struct DirectUI::InputEvent *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rbp
  struct DirectUI::Element *v8; // rdx
  DirectUI::Button *v9; // rdi
  unsigned __int16 v10; // ax
  unsigned __int16 v11; // ax
  _BYTE v12[16]; // [rsp+30h] [rbp-48h] BYREF

  if ( FindAtomW(L"SplitMenuButton") )
  {
    v6 = StrToID(L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent(this, v6);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( !*((_DWORD *)a2 + 4)
    && *((_DWORD *)a2 + 5) == 1
    && *((_DWORD *)a2 + 3) == 1
    && *(struct DirectUI::Element **)a2 == Descendent )
  {
    if ( *((_BYTE *)a2 + 40) != 1 )
      goto LABEL_31;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        &ViewControl_UserSplitButtonClick_Start,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v12);
    *((_DWORD *)this + 66) = 1;
    v8 = *(struct DirectUI::Element **)a2;
    goto LABEL_28;
  }
  if ( *((_DWORD *)a2 + 3) || *((_DWORD *)a2 + 4) != 1 )
    goto LABEL_31;
  if ( *((_WORD *)a2 + 16) == 32 || *((_WORD *)a2 + 16) == 13 )
  {
    v10 = StrToID(L"ActionButton");
    v9 = DirectUI::Element::FindDescendent(this, v10);
  }
  else
  {
    if ( *((_WORD *)a2 + 16) != 40 )
      goto LABEL_31;
    v9 = Descendent;
  }
  if ( v9 )
  {
    if ( !*((_DWORD *)a2 + 5) )
    {
      *((_QWORD *)this + 32) = v9;
      DirectUI::Button::SetPressed(v9, 1);
LABEL_30:
      *((_BYTE *)a2 + 8) = 1;
      goto LABEL_31;
    }
    if ( *((_DWORD *)a2 + 5) != 1 || v9 != *((DirectUI::Button **)this + 32) )
      goto LABEL_31;
    if ( v9 != Descendent )
    {
      DirectUI::Button::SetPressed(v9, 0);
      (*(void (__fastcall **)(DirectUI::Button *))(*(_QWORD *)v9 + 296LL))(v9);
      goto LABEL_30;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        &ViewControl_UserSplitButtonClick_Start,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v12);
    *((_DWORD *)this + 66) = 1;
    v11 = StrToID(L"SplitMenuButton");
    v8 = DirectUI::Element::FindDescendent(this, v11);
LABEL_28:
    ViewControl::_ShowViewSlider(this, v8);
    goto LABEL_30;
  }
LABEL_31:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(this, a2);
}
