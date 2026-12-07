/*
 * XREFs of ?OnInput@ViewControl@@UEAAXPEAUInputEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NXZ
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     McGenEventWrite_EtwEventWriteTransfer
 */

void __fastcall ViewControl::OnInput(ViewControl *this, struct DirectUI::InputEvent *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int16 v6; // ax
  __int64 Descendent; // rbp
  struct DirectUI::Element *v8; // rdx
  char IsEnabled; // al
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rcx
  bool v13; // zf
  __int64 v14; // rdi
  unsigned __int16 v15; // ax
  unsigned __int16 v16; // ax
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+30h] [rbp-48h] BYREF

  if ( FindAtomW(L"SplitMenuButton") )
  {
    v6 = StrToID((__int64)L"SplitMenuButton");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v6);
  }
  else
  {
    Descendent = 0LL;
  }
  if ( !*((_DWORD *)a2 + 4) && *((_DWORD *)a2 + 5) == 1 && *((_DWORD *)a2 + 3) == 1 && *(_QWORD *)a2 == Descendent )
  {
    if ( *((_BYTE *)a2 + 40) != 1 )
    {
      goto LABEL_34;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v4, &ViewControl_UserSplitButtonClick_Start, v5, 1u, &v17);
    }
    *((_DWORD *)this + 66) = 1;
    v8 = *(struct DirectUI::Element **)a2;
LABEL_31:
    ViewControl::_ShowViewSlider(this, v8);
    goto LABEL_33;
  }
  if ( *((_DWORD *)a2 + 3) || *((_DWORD *)a2 + 4) != 1 )
  {
    goto LABEL_34;
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47109994>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID47109994>::GetImpl'::`2'::impl);
  v12 = *((unsigned __int16 *)a2 + 16);
  if ( IsEnabled )
  {
    v13 = (_WORD)v12 == 32;
  }
  else
  {
    if ( (_WORD)v12 == 32 )
    {
      goto LABEL_21;
    }
    v13 = (_WORD)v12 == 13;
  }
  if ( v13 )
  {
LABEL_21:
    v15 = StrToID((__int64)L"ActionButton");
    v14 = DirectUI::Element::FindDescendent((__int64)this, v15);
    goto LABEL_22;
  }
  if ( (_WORD)v12 != 40 )
  {
    goto LABEL_34;
  }
  v14 = Descendent;
LABEL_22:
  if ( !v14 )
  {
    goto LABEL_34;
  }
  if ( *((_DWORD *)a2 + 5) )
  {
    if ( *((_DWORD *)a2 + 5) != 1 || v14 != *((_QWORD *)this + 32) )
    {
      goto LABEL_34;
    }
    if ( v14 != Descendent )
    {
      DirectUI::Button::SetPressed(v14, 0LL);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 296LL))(v14);
      goto LABEL_33;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    {
      McGenEventWrite_EtwEventWriteTransfer(v12, &ViewControl_UserSplitButtonClick_Start, v11, 1u, &v17);
    }
    *((_DWORD *)this + 66) = 1;
    v16 = StrToID((__int64)L"SplitMenuButton");
    v8 = (struct DirectUI::Element *)DirectUI::Element::FindDescendent((__int64)this, v16);
    goto LABEL_31;
  }
  LOBYTE(v10) = 1;
  *((_QWORD *)this + 32) = v14;
  DirectUI::Button::SetPressed(v14, v10);
LABEL_33:
  *((_BYTE *)a2 + 8) = 1;
LABEL_34:
  if ( !*((_BYTE *)a2 + 8) )
  {
    DirectUI::Element::OnInput((__int64)this, (__int64)a2);
  }
}
