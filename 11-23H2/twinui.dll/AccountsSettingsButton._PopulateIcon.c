/*
 * XREFs of ?_PopulateIcon@AccountsSettingsButton@@AEAAJU_tagICON_DETAILS@@@Z
 * Callers:
 *     ?_InitItem@AccountsSettingsButton@@AEAAJPEBG0U_tagICON_DETAILS@@0W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@W4ACCOUNT_CMD_TYPE@@PEAVAppInfo@@IPEAUIPopupBase@@PEAUICommandInvoker@@@Z
 * Callees:
 *     ?_UpdateIcon@AccountsSettingsButton@@AEAAJXZ
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 */

__int64 __fastcall AccountsSettingsButton::_PopulateIcon(_DWORD *a1, __int64 a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 result; // rax
  __int64 *v7; // rcx
  _QWORD *v8; // rax
  __int64 Graphic; // rbp
  _QWORD *v10; // rax
  __int64 *v11; // rcx
  __int64 v12; // rbp
  _QWORD *v13; // rax

  if ( *(_QWORD *)a2 && **(_QWORD **)a2 )
  {
    a1[118] = 0;
    v4 = StrToID((__int64)L"eAccountIcon");
    Descendent = DirectUI::Element::FindDescendent((__int64)a1, v4);
    if ( Descendent )
    {
      result = DUI_SetElementIcon(Descendent, **(HICON **)a2);
      **(_QWORD **)a2 = 0LL;
      return result;
    }
    return 2147942414LL;
  }
  v7 = *(__int64 **)(a2 + 16);
  if ( !v7 )
  {
    return 2147942487LL;
  }
  v8 = *(_QWORD **)(a2 + 8);
  if ( !v8 || !*v7 || !*v8 )
  {
    return 2147942487LL;
  }
  a1[118] = 1;
  Graphic = DirectUI::Value::CreateGraphic(*v7, 0LL, 0LL, 0LL);
  if ( !Graphic )
  {
    return 2147942414LL;
  }
  CValuePtr::Release((CValuePtr *)(a1 + 116));
  v10 = *(_QWORD **)(a2 + 16);
  v11 = *(__int64 **)(a2 + 8);
  *((_QWORD *)a1 + 58) = Graphic;
  *v10 = 0LL;
  v12 = DirectUI::Value::CreateGraphic(*v11, 0LL, 0LL, 0LL);
  if ( !v12 )
  {
    return 2147942414LL;
  }
  CValuePtr::Release((CValuePtr *)(a1 + 114));
  v13 = *(_QWORD **)(a2 + 8);
  *((_QWORD *)a1 + 57) = v12;
  *v13 = 0LL;
  return AccountsSettingsButton::_UpdateIcon((AccountsSettingsButton *)a1);
}
