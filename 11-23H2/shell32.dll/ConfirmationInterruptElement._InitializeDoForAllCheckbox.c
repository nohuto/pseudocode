/*
 * XREFs of ?_InitializeDoForAllCheckbox@ConfirmationInterruptElement@@AEAAJ_N@Z
 * Callers:
 *     ?_SetButtons@ConfirmationInterruptElement@@AEAAJAEBVCDUIResourceManager@@PEAUIConfirmationInterrupt@@@Z
 * Callees:
 *     ??$element_cast@VCheckboxElement@@@@YAPEAVCheckboxElement@@PEAVElement@DirectUI@@@Z
 *     ?Release@CValuePtr@@QEAAXXZ
 *     ?s_GetDoForAllRegistrySettingDefaultFalse@ConfirmationInterruptElement@@SA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ConfirmationInterruptElement::_InitializeDoForAllCheckbox(
        ConfirmationInterruptElement *this,
        char a2)
{
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 v6; // rsi
  __int64 v7; // rdx
  int v8; // edi
  __int64 v9; // rdx
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  __int64 v12; // rbx
  const struct DirectUI::PropertyInfo *v13; // rax
  __int64 v15; // [rsp+20h] [rbp-18h] BYREF

  v4 = StrToID((__int64)L"eltInterruptDoForAll");
  Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
  v6 = element_cast<CheckboxElement>(Descendent);
  LOBYTE(v7) = 1;
  v8 = DirectUI::Element::SetEnabled(v6, v7);
  if ( v8 >= 0 )
  {
    if ( a2 )
    {
      LOBYTE(v9) = ConfirmationInterruptElement::s_GetDoForAllRegistrySettingDefaultFalse();
      v8 = DirectUI::Element::SetSelected(v6, v9);
    }
    v10 = StrToID((__int64)L"eltInterruptDoForAllLabel");
    v11 = DirectUI::Element::FindDescendent(v6, v10);
    v15 = 0LL;
    if ( (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 24LL))(v11, &v15) )
    {
      v12 = v15;
      v13 = DirectUI::Element::AccNameProp();
      DirectUI::Element::SetValue(v6, (__int64)v13, 1LL, v12);
    }
    CValuePtr::Release((CValuePtr *)&v15);
  }
  return (unsigned int)v8;
}
