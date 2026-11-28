/*
 * XREFs of ?get_Name@CWVTASKITEM@@QEAAJPEBUtagWVTASKITEM@@PEAUIShellItemArray@@PEAPEAG@Z @ 0x18029C0A8
 * Callers:
 *     ?GetTitle@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180165DA0 (-GetTitle@CUICommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 *     ?get_Name@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x18029C090 (-get_Name@CUIElement@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     ?_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z @ 0x180165F76 (-_get_String@CWVTASKITEM@@AEAAJPEBUtagWVTASKITEM@@KPEAPEAGKHW4SHSTOCKICONID@@@Z.c)
 */

__int64 __fastcall CWVTASKITEM::get_Name(
        CWVTASKITEM *this,
        const struct tagWVTASKITEM *a2,
        struct IShellItemArray *a3,
        unsigned __int16 **a4)
{
  int SelectionStateFromItemArray; // ecx
  bool v7; // zf
  CWVTASKITEM *v8; // rcx
  CWVTASKITEM *v9; // rcx
  CWVTASKITEM *v10; // rcx

  SelectionStateFromItemArray = GetSelectionStateFromItemArray(a3);
  if ( SelectionStateFromItemArray == 2 )
  {
    if ( *((_DWORD *)a2 + 4) )
      goto LABEL_3;
LABEL_14:
    *a4 = 0LL;
    return 2147500033LL;
  }
  if ( SelectionStateFromItemArray == 3 )
  {
    if ( *((_DWORD *)a2 + 5) )
      goto LABEL_7;
    goto LABEL_14;
  }
LABEL_3:
  if ( SelectionStateFromItemArray == 4 )
  {
    v7 = *((_DWORD *)a2 + 6) == 0;
    goto LABEL_9;
  }
LABEL_7:
  if ( SelectionStateFromItemArray != 5 )
    goto LABEL_10;
  v7 = *((_DWORD *)a2 + 7) == 0;
LABEL_9:
  if ( v7 )
    goto LABEL_14;
LABEL_10:
  v8 = (CWVTASKITEM *)(unsigned int)(SelectionStateFromItemArray - 2);
  if ( !(_DWORD)v8 )
    return CWVTASKITEM::_get_String(v8, a2, *((_DWORD *)a2 + 4), a4, 0x104u, 0, SIID_DOCNOASSOC);
  v9 = (CWVTASKITEM *)(unsigned int)((_DWORD)v8 - 1);
  if ( !(_DWORD)v9 )
    return CWVTASKITEM::_get_String(v9, a2, *((_DWORD *)a2 + 5), a4, 0x104u, 0, SIID_DOCNOASSOC);
  v10 = (CWVTASKITEM *)(unsigned int)((_DWORD)v9 - 1);
  if ( !(_DWORD)v10 )
    return CWVTASKITEM::_get_String(v10, a2, *((_DWORD *)a2 + 6), a4, 0x104u, 0, SIID_DOCNOASSOC);
  if ( (_DWORD)v10 != 1 )
    goto LABEL_14;
  return CWVTASKITEM::_get_String(v10, a2, *((_DWORD *)a2 + 7), a4, 0x104u, 0, SIID_DOCNOASSOC);
}
