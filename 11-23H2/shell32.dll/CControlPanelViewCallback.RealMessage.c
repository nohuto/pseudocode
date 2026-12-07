/*
 * XREFs of ?RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnGetEmptyText@CControlPanelViewCallback@@AEAAJKIPEAG@Z
 *     ?CPL_BuildHssHelpURL@@YAJPEAGI@Z
 *     ?IsFileDialog@@YAHPEAUIUnknown@@@Z
 */

__int64 __fastcall CControlPanelViewCallback::RealMessage(struct IUnknown **this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  struct IUnknown *v5; // rax
  const GUID *v6; // rcx

  switch ( (_DWORD)a2 )
  {
    case 0x10:
    case 0x2F:
      return 0LL;
    case 0x36:
      return CControlPanelViewCallback::_OnGetEmptyText(
               (CControlPanelViewCallback *)this,
               a2,
               a3,
               (unsigned __int16 *)a4);
    case 0x3B:
      if ( a3 == 1 )
      {
        *(_DWORD *)a4 = 2;
      }
      return 0LL;
    case 0x3F:
      return CPL_BuildHssHelpURL((char *)(a4 + 520));
  }
  if ( (_DWORD)a2 != 94 )
  {
    if ( (_DWORD)a2 != 100 )
    {
      return 2147500037LL;
    }
    *(_DWORD *)a4 = IsFileDialog(this[6]);
    return 0LL;
  }
  result = 2147500037LL;
  if ( a4 )
  {
    v5 = this[11];
    v6 = &FOLDERTYPEID_ControlPanelClassic;
    if ( LODWORD(v5[15].lpVtbl) )
    {
      v6 = &FOLDERTYPEID_ControlPanelCategory;
    }
    *(GUID *)a4 = *v6;
    return 0LL;
  }
  return result;
}
