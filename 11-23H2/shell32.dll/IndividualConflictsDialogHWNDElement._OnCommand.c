/*
 * XREFs of ?_OnCommand@IndividualConflictsDialogHWNDElement@@AEAA_J_K_J@Z
 * Callers:
 *     ?_DialogProc@IndividualConflictsDialogHWNDElement@@AEAA_JI_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_OnCommand(
        IndividualConflictsDialogHWNDElement *this,
        unsigned __int64 a2)
{
  __int64 v2; // rsi
  __int64 KeyFocusedElement; // rax
  __int64 v5; // r15
  __int64 v6; // rdi
  unsigned __int8 (__fastcall *v7)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 *v9; // rax
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 v12; // rax
  HWND v13; // rcx
  _BYTE v15[8]; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-30h]
  __int64 v18; // [rsp+38h] [rbp-28h]
  int v19; // [rsp+40h] [rbp-20h]
  __int64 v20; // [rsp+48h] [rbp-18h]
  __int64 v21; // [rsp+50h] [rbp-10h]

  v2 = 0LL;
  if ( a2 == 2 || a2 == 61536 )
  {
    v13 = (HWND)*((_QWORD *)this + 37);
    goto LABEL_11;
  }
  if ( a2 <= 1 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v5 = KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      v7 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL);
      ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
      if ( v7(v6, ClassInfoPtr) )
      {
        v9 = (__int64 *)DirectUI::Button::Click((__int64)v15);
        LOBYTE(v10) = 1;
        v17 = *v9;
        v20 = 1LL;
        v21 = 0LL;
        LOBYTE(v18) = 0;
        DirectUI::Element::FireEvent(v5, (__int64)&v16, v10, 0LL);
        return v2;
      }
      v11 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 280LL))(v5);
      if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v11 + 80LL))(
             v11,
             CheckboxElement::s_pClassInfo) )
      {
        v12 = *(_QWORD *)v5;
        v16 = v5;
        v18 = 1LL;
        LODWORD(v20) = 65549;
        WORD2(v20) = 0;
        v19 = 0;
        LOBYTE(v17) = 0;
        (*(void (__fastcall **)(__int64, __int64 *))(v12 + 72))(v5, &v16);
        return v2;
      }
      v13 = (HWND)*((_QWORD *)this + 37);
LABEL_11:
      EndDialog(v13, 1LL);
      return 1LL;
    }
  }
  return v2;
}
