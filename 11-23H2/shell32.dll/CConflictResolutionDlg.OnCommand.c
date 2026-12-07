/*
 * XREFs of ?OnCommand@CConflictResolutionDlg@@MEAA_J_K_J@Z
 * Callers:
 *     ?DialogProc@CConflictResolutionDlg@@IEAA_JI_K_J@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CConflictResolutionDlg::OnCommand(CConflictResolutionDlg *this, unsigned __int64 a2)
{
  __int64 v2; // rsi
  __int64 KeyFocusedElement; // rax
  __int64 v5; // r14
  __int64 v6; // rdi
  unsigned __int8 (__fastcall *v7)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 *v9; // rax
  __int64 v10; // r8
  HWND v11; // rcx
  _BYTE v13[8]; // [rsp+20h] [rbp-58h] BYREF
  _BYTE v14[8]; // [rsp+28h] [rbp-50h] BYREF
  __int64 v15; // [rsp+30h] [rbp-48h]
  __int64 v16; // [rsp+48h] [rbp-30h]
  int v17; // [rsp+50h] [rbp-28h]
  int v18; // [rsp+54h] [rbp-24h]

  v2 = 0LL;
  if ( a2 == 2 || a2 == 61536 )
  {
    **((_DWORD **)this + 48) = 0x80000000;
    v11 = (HWND)*((_QWORD *)this + 32);
    goto LABEL_9;
  }
  if ( a2 <= 1 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    v5 = KeyFocusedElement;
    if ( KeyFocusedElement )
    {
      v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      v7 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL);
      ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
      if ( v7(v6, ClassInfoPtr) )
      {
        v9 = (__int64 *)DirectUI::Button::Click((__int64)v13);
        LOBYTE(v10) = 1;
        v15 = *v9;
        v16 = 1LL;
        v17 = -1;
        v18 = -1;
        DirectUI::Element::FireEvent(v5, (__int64)v14, v10, 0LL);
        return 1LL;
      }
    }
    **((_DWORD **)this + 48) = 0x80000000;
    v11 = (HWND)*((_QWORD *)this + 32);
LABEL_9:
    EndDialog(v11, 0LL);
    return 1LL;
  }
  return v2;
}
