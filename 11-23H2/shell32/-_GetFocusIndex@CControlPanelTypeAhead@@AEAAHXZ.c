/*
 * XREFs of ?_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ @ 0x1805BCDB8
 * Callers:
 *     ?_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z @ 0x1805BCC00 (-_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Search@?$CDSA_Base@UAPPLETELEMENT@@@@QEBAHPEBUAPPLETELEMENT@@HP6AH00_J@Z1I@Z @ 0x1805BCB9C (-Search@-$CDSA_Base@UAPPLETELEMENT@@@@QEBAHPEBUAPPLETELEMENT@@HP6AH00_J@Z1I@Z.c)
 */

__int64 __fastcall CControlPanelTypeAhead::_GetFocusIndex(DirectUI::Element **this)
{
  unsigned int v2; // ebx
  DirectUI::Element *KeyWithinChild; // rax
  DirectUI::Element *v4; // rdi
  unsigned __int16 v5; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // eax

  v2 = 0;
  KeyWithinChild = DirectUI::Element::GetKeyWithinChild(this[5]);
  if ( KeyWithinChild )
  {
    v4 = DirectUI::Element::GetKeyWithinChild(KeyWithinChild);
    if ( v4 )
    {
      v5 = StrToID(L"name");
      Descendent = DirectUI::Element::FindDescendent(v4, v5);
      v7 = (__int64)Descendent;
      if ( Descendent )
      {
        if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 272LL))(Descendent) )
        {
          v11 = CDSA_Base<APPLETELEMENT>::Search(this, v8, v9, v10, v7);
          if ( v11 == -1 )
            return 0;
          return v11;
        }
      }
    }
  }
  return v2;
}
