/*
 * XREFs of ?OnEvent@CConflictResolutionDlg@@MEAAXPEAUEvent@DirectUI@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??8@YA_NAEBVUID@@AEBQ6A?AV0@XZ@Z
 *     ?OnClick@CItemTile@@QEAAJPEAPEAUISyncMgrConflictResolutionItems@@@Z
 *     ?OnContextMenu@CItemTile@@QEAAJPEAUHWND__@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CConflictResolutionDlg::OnEvent(CConflictResolutionDlg *this, struct DirectUI::Event *a2)
{
  __int64 v4; // rcx
  INT_PTR v5; // rdx
  __int64 Parent; // rax
  CItemTile *v7; // rax
  _DWORD *v8; // rcx
  __int64 v9; // rax
  CItemTile *v10; // rax
  __int64 KeyFocusedElement; // rax
  __int64 v12; // rdi
  unsigned __int8 (__fastcall *v13)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  __int64 (__fastcall *v15)(__int64); // [rsp+38h] [rbp+10h] BYREF

  if ( *((_DWORD *)a2 + 5) == 2 )
  {
    v15 = DirectUI::Button::Click;
    if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v15) )
    {
      v4 = *(_QWORD *)a2;
      if ( *(_QWORD *)a2 == *((_QWORD *)this + 38) )
      {
        **((_DWORD **)this + 48) = -2147483647;
LABEL_5:
        v5 = 2LL;
LABEL_15:
        *((_BYTE *)a2 + 16) = 1;
        EndDialog(*((HWND *)this + 32), v5);
        goto LABEL_21;
      }
      if ( v4 == *((_QWORD *)this + 39) )
      {
        **((_DWORD **)this + 48) = 0x80000000;
        goto LABEL_5;
      }
      if ( v4 == *((_QWORD *)this + 37) )
      {
        *(_DWORD *)(*((_QWORD *)this + 48) + 4LL) = (unsigned __int8)DirectUI::Element::GetSelected(*((_QWORD *)this + 37));
LABEL_20:
        *((_BYTE *)a2 + 16) = 1;
        goto LABEL_21;
      }
      Parent = DirectUI::Element::GetParent(v4);
      v7 = (CItemTile *)DirectUI::Element::GetParent(Parent);
      if ( v7 )
      {
        v8 = (_DWORD *)*((_QWORD *)this + 48);
        if ( *((_DWORD *)v7 + 50) == 10 )
        {
          *v8 = 0x8000;
        }
        else
        {
          *v8 = 0;
          CItemTile::OnClick(v7, *((struct ISyncMgrConflictResolutionItems ***)this + 49));
        }
        v5 = 1LL;
        goto LABEL_15;
      }
    }
    else
    {
      v15 = (__int64 (__fastcall *)(__int64))DirectUI::Button::Context;
      if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v15) )
      {
        v9 = DirectUI::Element::GetParent(*(_QWORD *)a2);
        v10 = (CItemTile *)DirectUI::Element::GetParent(v9);
        if ( v10 )
        {
          if ( (*(_BYTE *)(*((_QWORD *)this + 46) + 8LL) & 4) != 0 )
          {
            CItemTile::OnContextMenu(v10, *((HWND *)this + 32));
            goto LABEL_20;
          }
        }
      }
    }
  }
LABEL_21:
  v15 = DirectUI::Element::KeyboardNavigate;
  if ( operator==((_QWORD *)a2 + 1, (__int64 (__fastcall **)(char *))&v15) && *((_DWORD *)a2 + 8) == 14 )
  {
    KeyFocusedElement = DirectUI::HWNDElement::GetKeyFocusedElement();
    if ( KeyFocusedElement )
    {
      v12 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)KeyFocusedElement + 280LL))(KeyFocusedElement);
      v13 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 80LL);
      ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
      if ( v13(v12, ClassInfoPtr) )
      {
        *((_DWORD *)a2 + 8) = 11;
      }
    }
  }
  if ( !*((_BYTE *)a2 + 16) )
  {
    DirectUI::HWNDElement::OnEvent((__int64)this, (__int64)a2);
  }
}
