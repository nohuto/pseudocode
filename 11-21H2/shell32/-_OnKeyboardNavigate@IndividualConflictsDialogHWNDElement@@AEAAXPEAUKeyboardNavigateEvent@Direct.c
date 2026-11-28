/*
 * XREFs of ?_OnKeyboardNavigate@IndividualConflictsDialogHWNDElement@@AEAAXPEAUKeyboardNavigateEvent@DirectUI@@@Z @ 0x1804F4B4C
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1804EF120 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVElement@DirectUI@@@Z @ 0x1804F2CBC (-_EnsureConflictItemIsRealizedForKeyFocus@IndividualConflictsDialogHWNDElement@@AEAAXK_NPEAPEAVE.c)
 *     ?_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileElement@@K@Z @ 0x1804F2E98 (-_GetConflictTileElement@IndividualConflictsDialogHWNDElement@@AEAAPEAVIndividualConflictTileEle.c)
 *     ?_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z @ 0x1805E44D4 (-_FindAncestorElement@@YAPEAVElement@DirectUI@@PEAV12@PEAUIClassInfo@2@@Z.c)
 */

void __fastcall IndividualConflictsDialogHWNDElement::_OnKeyboardNavigate(
        IndividualConflictsDialogHWNDElement *this,
        struct DirectUI::Element **a2)
{
  struct DirectUI::Element *v3; // rdx
  DirectUI::Element *v5; // rcx
  struct DirectUI::Element *v6; // rdi
  char v7; // r14
  unsigned int v8; // eax
  unsigned int v9; // edx
  int v10; // eax
  char v11; // r8
  DirectUI::Element *v12; // rcx
  struct IndividualConflictTileElement *ConflictTileElement; // rax
  struct DirectUI::Element *AncestorElement; // rbx
  struct DirectUI::Element *v15; // [rsp+40h] [rbp+20h] BYREF

  v3 = *a2;
  v5 = (DirectUI::Element *)*((_QWORD *)this + 44);
  v6 = 0LL;
  v15 = 0LL;
  v7 = 0;
  if ( DirectUI::Element::IsDescendent(v5, v3) )
  {
    if ( *((_DWORD *)a2 + 8) == 1 )
    {
      v9 = *((_DWORD *)this + 100) - 1;
    }
    else
    {
      if ( *((_DWORD *)a2 + 8) != 3 )
      {
        switch ( *((_DWORD *)a2 + 8) )
        {
          case 8:
            v11 = 1;
            break;
          case 9:
            if ( DirectUI::Element::GetEnabled(*((DirectUI::Element **)this + 40)) )
              v6 = (struct DirectUI::Element *)*((_QWORD *)this + 40);
            goto LABEL_40;
          case 0xA:
            v11 = 0;
            break;
          default:
            switch ( *((_DWORD *)a2 + 8) )
            {
              case 0xB:
                if ( DirectUI::Element::GetEnabled(*((DirectUI::Element **)this + 48)) )
                  v6 = (struct DirectUI::Element *)*((_QWORD *)this + 48);
                else
                  v6 = (struct DirectUI::Element *)*((_QWORD *)this + 47);
LABEL_40:
                if ( v6 )
                {
                  *((_BYTE *)a2 + 16) = 1;
                  if ( *((_BYTE *)a2 + 36) )
                  {
                    (*(void (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)v6 + 168LL))(v6);
                    if ( v7 )
                    {
                      AncestorElement = _FindAncestorElement(v6, IndividualConflictTileElement::Class);
                      *((_BYTE *)AncestorElement + 301) = 1;
                      DirectUI::Element::EnsureVisible(AncestorElement);
                      *((_BYTE *)AncestorElement + 301) = 0;
                    }
                  }
                }
                return;
              case 0xC:
                v10 = *((_DWORD *)this + 105);
                v9 = v10 - 1;
                if ( !v10 )
                  v9 = 0;
                break;
              case 0xE:
                v8 = *((_DWORD *)this + 105);
                v9 = v8 + 1;
                if ( v8 >= *((_DWORD *)this + 100) - 1 )
                  v9 = *((_DWORD *)this + 100) - 1;
                break;
              default:
                return;
            }
            goto LABEL_26;
        }
        v9 = *((_DWORD *)this + 105);
LABEL_27:
        IndividualConflictsDialogHWNDElement::_EnsureConflictItemIsRealizedForKeyFocus(this, v9, v11, &v15);
        v6 = v15;
        v7 = 1;
        goto LABEL_40;
      }
      v9 = 0;
    }
LABEL_26:
    v11 = *((_BYTE *)this + 424);
    goto LABEL_27;
  }
  if ( *a2 == *((struct DirectUI::Element **)this + 40) && *((_DWORD *)a2 + 8) == 11
    || (v12 = (DirectUI::Element *)*((_QWORD *)this + 48), *a2 == v12) && *((_DWORD *)a2 + 8) == 9
    || !DirectUI::Element::GetEnabled(v12)
    && *a2 == *((struct DirectUI::Element **)this + 47)
    && *((_DWORD *)a2 + 8) == 9 )
  {
    if ( *((_DWORD *)this + 100) )
    {
      ConflictTileElement = IndividualConflictsDialogHWNDElement::_GetConflictTileElement(this, *((_DWORD *)this + 105));
      if ( *((_BYTE *)this + 424) )
        v6 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 26);
      else
        v6 = (struct DirectUI::Element *)*((_QWORD *)ConflictTileElement + 27);
    }
    goto LABEL_40;
  }
}
