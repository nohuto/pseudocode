/*
 * XREFs of ?OnInput@ViewControl@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x1804B6B70
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NXZ @ 0x18010A92C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID47109994@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804B9DF4 (-_ShowViewSlider@ViewControl@@AEAAJPEAVElement@DirectUI@@@Z.c)
 */

void __fastcall ViewControl::OnInput(ViewControl *this, struct DirectUI::InputEvent *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rbp
  struct DirectUI::Element *v8; // rdx
  char IsEnabled; // al
  __int64 v10; // r8
  __int64 v11; // rcx
  bool v12; // zf
  DirectUI::Button *v13; // rdi
  unsigned __int16 v14; // ax
  unsigned __int16 v15; // ax
  _BYTE v16[16]; // [rsp+30h] [rbp-48h] BYREF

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
      goto LABEL_34;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v4,
        &ViewControl_UserSplitButtonClick_Start,
        v5,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v16);
    *((_DWORD *)this + 66) = 1;
    v8 = *(struct DirectUI::Element **)a2;
LABEL_31:
    ViewControl::_ShowViewSlider(this, v8);
    goto LABEL_33;
  }
  if ( *((_DWORD *)a2 + 3) || *((_DWORD *)a2 + 4) != 1 )
    goto LABEL_34;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID47109994>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID47109994>::GetImpl'::`2'::impl);
  v11 = *((unsigned __int16 *)a2 + 16);
  if ( IsEnabled )
  {
    v12 = (_WORD)v11 == 32;
  }
  else
  {
    if ( (_WORD)v11 == 32 )
      goto LABEL_21;
    v12 = (_WORD)v11 == 13;
  }
  if ( v12 )
  {
LABEL_21:
    v14 = StrToID(L"ActionButton");
    v13 = DirectUI::Element::FindDescendent(this, v14);
    goto LABEL_22;
  }
  if ( (_WORD)v11 != 40 )
    goto LABEL_34;
  v13 = Descendent;
LABEL_22:
  if ( !v13 )
    goto LABEL_34;
  if ( *((_DWORD *)a2 + 5) )
  {
    if ( *((_DWORD *)a2 + 5) != 1 || v13 != *((DirectUI::Button **)this + 32) )
      goto LABEL_34;
    if ( v13 != Descendent )
    {
      DirectUI::Button::SetPressed(v13, 0);
      (*(void (__fastcall **)(DirectUI::Button *))(*(_QWORD *)v13 + 296LL))(v13);
      goto LABEL_33;
    }
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
      McGenEventWrite_EtwEventWriteTransfer(
        v11,
        &ViewControl_UserSplitButtonClick_Start,
        v10,
        1u,
        (PEVENT_DATA_DESCRIPTOR)v16);
    *((_DWORD *)this + 66) = 1;
    v15 = StrToID(L"SplitMenuButton");
    v8 = DirectUI::Element::FindDescendent(this, v15);
    goto LABEL_31;
  }
  *((_QWORD *)this + 32) = v13;
  DirectUI::Button::SetPressed(v13, 1);
LABEL_33:
  *((_BYTE *)a2 + 8) = 1;
LABEL_34:
  if ( !*((_BYTE *)a2 + 8) )
    DirectUI::Element::OnInput(this, a2);
}
