/*
 * XREFs of ?_GetFocusIndex@CControlPanelTypeAhead@@AEAAHXZ
 * Callers:
 *     ?_FindAndSelectItem@CControlPanelTypeAhead@@AEAAJPEBG_N@Z
 * Callees:
 *     ?Search@?$CDSA_Base@UAPPLETELEMENT@@@@QEBAHPEBUAPPLETELEMENT@@HP6AH00_J@Z1I@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CControlPanelTypeAhead::_GetFocusIndex(CControlPanelTypeAhead *this)
{
  unsigned int v2; // ebx
  __int64 KeyWithinChild; // rax
  __int64 v4; // rdi
  unsigned __int16 v5; // ax
  __int64 Descendent; // rax
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned int v11; // eax

  v2 = 0;
  KeyWithinChild = DirectUI::Element::GetKeyWithinChild(*((_QWORD *)this + 5));
  if ( KeyWithinChild )
  {
    v4 = DirectUI::Element::GetKeyWithinChild(KeyWithinChild);
    if ( v4 )
    {
      v5 = StrToID((__int64)L"name");
      Descendent = DirectUI::Element::FindDescendent(v4, v5);
      v7 = Descendent;
      if ( Descendent )
      {
        if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)Descendent + 272LL))(Descendent) )
        {
          v11 = CDSA_Base<APPLETELEMENT>::Search((HDSA *)this, v8, v9, v10, v7);
          if ( v11 == -1 )
          {
            return 0;
          }
          return v11;
        }
      }
    }
  }
  return v2;
}
